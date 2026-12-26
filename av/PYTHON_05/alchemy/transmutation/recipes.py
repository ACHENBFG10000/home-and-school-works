from ..elements import create_air
from ..potions import strenght_potion
from elements import create_fire


def lead_to_gold() -> str:
    return (
        f"Recipe transmuting Lead to Gold: brew "
        f"'{create_air()}' and '{strenght_potion()}' "
        f"mixed with '{create_fire()}'"
    )
