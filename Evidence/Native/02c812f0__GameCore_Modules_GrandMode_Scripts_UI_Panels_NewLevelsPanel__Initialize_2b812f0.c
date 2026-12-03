/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.NewLevelsPanel$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.NewLevelsPanel$$Initialize
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__Initialize_2b812f0(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam000000000646edbf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060803a0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646edbf = 1;
  }
  _GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__ResetGrandMode_2b813d4();
  puVar2 = PTR_DAT_060803a0;
  puVar1 = PTR_DAT_060713b0;
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar4 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar3,0);
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
        if (lVar4 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar3,0);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = param_1;
          return auVar5;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

