/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Tutorial.CollectAndWinTutorial$$.ctor
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial___ctor (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Tutorial.CollectAndWinTutorial$$.ctor
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial___ctor
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial___ctor_2b0fc9c
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  puVar1 = PTR_DAT_0607df08;
  if ((bRam000000000646e9c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df08);
    bRam000000000646e9c5 = 1;
  }
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20) + 0xc0) + 0xd0);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if ((*(byte *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 8) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  uVar2 = thunk_FUN_0287a350();
  System_Collections_Generic_List_CommandTemplate_Int32Enum_____ctor_34c5818
            (uVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0xf0));
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar2);
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

