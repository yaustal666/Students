-- Читеры
-- задание в свободной форме, есть список игроков
-- мы заподозрили что завелись читеры и хотим их удалить
-- Как определить что человек читер - тут уже надо подумать
-- Можно заметить что есть дубликаты аккаунтов
-- Можно заметить нестыковку между днями в игре и уровнем
-- Данные можно использовать как угодно, это просто данные
-- Задание - придумать и реализовать логику

local players = {
    {name = "Alex", level = 100, daysInGame = 5 },
    {name = "Miha100", level = 10, daysInGame = 10 },
    {name = "Tututum", level = 77, daysInGame = 1 },
    {name = "Shadow", level = 120, daysInGame = 100 },
    {name = "jjij", level = 115, daysInGame = 30 },
    {name = "Lolopop", level = 100, daysInGame = 55 },
    {name = "Tututum1", level = 77, daysInGame = 1 },
    {name = "Tututum2", level = 77, daysInGame = 5 },
    {name = "Tututum3", level = 77, daysInGame = 8 },
    {name = "Tututum4", level = 77, daysInGame = 7 },
    {name = "Kuka", level = 35, daysInGame = 10 },
    {name = "Tututum5", level = 77, daysInGame = 1 },
    {name = "AppleLover", level = 40, daysInGame = 8 },
}

for _, player in ipairs(players) do
    if player.level >= 55 and player.daysInGame < 10 then
        print(player.name .. ": читер")
    else
        print(player.name .. ": чистый")
    end
end