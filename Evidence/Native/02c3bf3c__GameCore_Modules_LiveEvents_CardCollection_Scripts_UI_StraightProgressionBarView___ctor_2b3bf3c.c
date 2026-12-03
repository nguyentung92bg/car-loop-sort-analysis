/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView___ctor_2b3bf3c
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_0607eed0;
  if ((bRam000000000646eb6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607eed8);
    FUN_028c25b8(PTR_DAT_06074e90);
    FUN_028c25b8(PTR_DAT_06074ec0);
    FUN_028c25b8(PTR_DAT_0607eee0);
    FUN_028c25b8(PTR_DAT_0607eee8);
    FUN_028c25b8(PTR_DAT_06074ee0);
    FUN_028c25b8(PTR_DAT_0607eef0);
    FUN_028c25b8(PTR_DAT_0607eef8);
    FUN_028c25b8(PTR_DAT_0607eed0);
    bRam000000000646eb6c = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_06074ee0;
  puVar2 = PTR_DAT_06074ec0;
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar4 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e90);
    System_Func_object____ctor_4a54dec(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607eef0,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar7,lVar6,*(undefined8 *)puVar2);
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x68) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar7);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    puVar3 = PTR_DAT_0607eee8;
    puVar2 = PTR_DAT_0607eee0;
    lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (lVar6 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar4 + 0xb8);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607eed8);
      System_Func_object____ctor_4a54dec(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607eef8,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar5 = lVar6;
      thunk_FUN_028d9024(plVar5,lVar6);
    }
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Lazy_object____ctor_34b5560(uVar7,lVar6,*(undefined8 *)puVar2);
    *(undefined8 *)(param_1 + 0x70) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x70),uVar7);
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

