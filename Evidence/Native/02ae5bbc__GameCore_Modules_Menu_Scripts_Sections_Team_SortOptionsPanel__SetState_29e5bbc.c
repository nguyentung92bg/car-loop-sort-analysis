/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$SetState
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetState (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, bool isActive, bool withAnimation, float animationDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$SetState
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, bool isActive, bool
   withAnimation, float animationDuration, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetState_29e5bbc
               (undefined4 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06078a30;
  if ((bRam000000000646e02a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a30);
    bRam000000000646e02a = 1;
  }
                    /* try { // try from 02ae5c10 to 02be5c97 has its CatchHandler @ 02ae5d48 */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_60 = CONCAT71(uStack_60._1_7_,param_3) & 0xffffffffffffff01;
  uStack_60 = CONCAT44(param_1,(int)CONCAT62(uStack_60._2_6_,CONCAT11(param_4,(undefined1)uStack_60)
                                            )) & 0xffffffffffff01ff;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetState_d__12__MoveNext_29e6240
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

