/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$<>n__0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel____n__0 (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, bool isActive, bool withAnimation, float animationDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$<>n__0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel____n__0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, bool isActive, bool
   withAnimation, float animationDuration, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel____n__0_29e5f50
               (undefined4 param_1,undefined8 param_2,byte param_3,byte param_4)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06089f88;
  if ((bRam000000000646fbc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089f88,param_3 & 1,param_4 & 1,0);
    bRam000000000646fbc9 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_50 = CONCAT44(param_1,(int)CONCAT62(uStack_50._2_6_,CONCAT11(param_4,param_3))) &
              0xffffffffffff0101;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetState_d__34__MoveNext_2d1e8d4(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

