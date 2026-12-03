/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__Initialize_2a3ff44(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646e31f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607a7b0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607a7b8);
    FUN_028c25b8(PTR_DAT_0607a7c0);
    FUN_028c25b8(PTR_DAT_0607a7c8);
    bRam000000000646e31f = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02b40158;
  iVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  uVar8 = *(undefined8 *)(param_1 + 0x48);
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__get_LevelText_2a40f64();
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar5,0,0);
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02b40158;
  _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958(*(long *)(param_1 + 0x28),1,0);
  _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__SetStreakMultiplierBadge_2a41200(param_1)
  ;
  if ((*(long *)(param_1 + 0x50) == 0) ||
     (lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x50),0),
     puVar3 = PTR_DAT_0607a7b0, puVar1 = PTR_DAT_0606e0d8, lVar6 == 0)) goto LAB_02b40158;
  UnityEngine_GameObject__SetActive_5868b78(lVar6,iVar4 != 0,0);
  if (iVar4 == 3) {
    uVar5 = *(undefined8 *)(param_1 + 0x50);
    puVar7 = (undefined8 *)PTR_DAT_0607a7b8;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
      puVar7 = (undefined8 *)PTR_DAT_0607a7b8;
    }
LAB_02b400e4:
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,*puVar7,0,0);
  }
  else {
    if (iVar4 == 2) {
      uVar5 = *(undefined8 *)(param_1 + 0x50);
      puVar7 = (undefined8 *)PTR_DAT_0607a7c8;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
        puVar7 = (undefined8 *)PTR_DAT_0607a7c8;
      }
      goto LAB_02b400e4;
    }
    if (iVar4 == 1) {
      uVar5 = *(undefined8 *)(param_1 + 0x50);
      puVar7 = (undefined8 *)PTR_DAT_0607a7c0;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
        puVar7 = (undefined8 *)PTR_DAT_0607a7c0;
      }
      goto LAB_02b400e4;
    }
  }
  _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__TryToInitializeStylizedComponents_2a41380
            (param_1,iVar4);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar3,0);
  _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__AddOnClickListener_2a4154c(param_1,uVar5)
  ;
  lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar6 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar6,1);
    return;
  }
LAB_02b40158:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

