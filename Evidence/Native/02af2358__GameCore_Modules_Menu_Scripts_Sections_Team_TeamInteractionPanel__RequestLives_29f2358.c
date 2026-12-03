/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$RequestLives
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RequestLives (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$RequestLives
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RequestLives
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__RequestLives_29f2358
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e096 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06078ea0);
    FUN_028c25b8(PTR_DAT_06078ea8);
    FUN_028c25b8(PTR_DAT_06078eb0);
    FUN_028c25b8(PTR_DAT_06078eb8);
    FUN_028c25b8(PTR_DAT_06078ec0);
    FUN_028c25b8(PTR_DAT_06078ec8);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e096 = 1;
  }
  auStack_28[0] = 0;
  uStack_2c = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x38);
  if ((lVar2 == 0) ||
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060787c0),
     lVar2 == 0)) goto LAB_02af264c;
  switch(*(undefined4 *)(lVar2 + 0x1c)) {
  case 0:
    auStack_28[0] =
         _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___RequestLives_g__RequestLivesAsync_42_0_29f2650
                   (param_1);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    return;
  case 1:
    lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar2 == 0) {
      return;
    }
    puVar7 = (undefined8 *)PTR_DAT_06078ec0;
    puVar9 = (undefined8 *)PTR_DAT_06078eb0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar7 = (undefined8 *)PTR_DAT_06078ec0;
      puVar9 = (undefined8 *)PTR_DAT_06078eb0;
    }
    break;
  case 2:
    lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar2 == 0) {
      return;
    }
    puVar7 = (undefined8 *)PTR_DAT_06078eb8;
    puVar9 = (undefined8 *)PTR_DAT_06078ea8;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar7 = (undefined8 *)PTR_DAT_06078eb8;
      puVar9 = (undefined8 *)PTR_DAT_06078ea8;
    }
    break;
  case 3:
    lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar2 == 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06078ea0,*(undefined8 *)PTR_DAT_06078ec8,0);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072490);
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if ((lVar4 == 0) ||
       (lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                          (lVar4,0), lVar4 == 0)) {
LAB_02af264c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_2c = _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_MaxLifeCountToRequestFromTeam_2bb3ed8
                          (lVar4,0);
    uVar5 = System_Int32__ToString_4eb01e8(&uStack_2c,0);
    if (lVar3 == 0) goto LAB_02af264c;
    uVar5 = System_String__Replace_4d39a40(lVar3,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
    pcVar10 = *(code **)(lVar2 + 0x18);
    uVar8 = *(undefined8 *)(lVar2 + 0x40);
    uVar6 = *(undefined8 *)(lVar2 + 0x28);
    goto code_r0x02af2630;
  default:
    goto LAB_02af263c;
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar7,*puVar9,0);
  pcVar10 = *(code **)(lVar2 + 0x18);
  uVar8 = *(undefined8 *)(lVar2 + 0x40);
  uVar6 = *(undefined8 *)(lVar2 + 0x28);
code_r0x02af2630:
  (*pcVar10)(uVar8,uVar5,uVar6);
LAB_02af263c:
  return;
}

