/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$.ctor
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___ctor (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$.ctor
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger___ctor
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_EventTracking_EventLogger_EventLogger___ctor_294bfe4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  puVar3 = PTR_DAT_06074e80;
  puVar2 = PTR_DAT_06074e78;
  puVar1 = PTR_DAT_060745f8;
  if ((bRam000000000646da94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074e88);
    FUN_028c25b8(PTR_DAT_06074e90);
    FUN_028c25b8(PTR_DAT_06074e98);
    FUN_028c25b8(PTR_DAT_06074ea0);
    FUN_028c25b8(PTR_DAT_06074e78);
    FUN_028c25b8(PTR_DAT_06074ea8);
    FUN_028c25b8(PTR_DAT_06074eb0);
    FUN_028c25b8(PTR_DAT_06074eb8);
    FUN_028c25b8(PTR_DAT_06074ec0);
    FUN_028c25b8(PTR_DAT_06074ec8);
    FUN_028c25b8(PTR_DAT_06074ed0);
    FUN_028c25b8(PTR_DAT_06074ed8);
    FUN_028c25b8(PTR_DAT_06074ee0);
    FUN_028c25b8(PTR_DAT_06074ee8);
    FUN_028c25b8(PTR_DAT_06074e80);
    FUN_028c25b8(PTR_DAT_06074ef0);
    FUN_028c25b8(PTR_DAT_06074ef8);
    FUN_028c25b8(PTR_DAT_06074f00);
    FUN_028c25b8(PTR_DAT_06074f08);
    FUN_028c25b8(PTR_DAT_060745f8);
    bRam000000000646da94 = 1;
  }
  uVar5 = FUN_028c269c(*(undefined8 *)puVar2,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar5,*(undefined8 *)puVar3,0);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar5);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_06074ee0;
  puVar2 = PTR_DAT_06074ec0;
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x28);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e90);
    System_Func_object____ctor_4a54dec(lVar8,uVar5,*(undefined8 *)PTR_DAT_06074ef0,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
    *plVar7 = lVar8;
    thunk_FUN_028d9024(plVar7,lVar8);
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar5,lVar8,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar5);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_06074ed0;
  puVar2 = PTR_DAT_06074eb0;
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074ea0);
    System_Func_object____ctor_4a54dec(lVar8,uVar5,*(undefined8 *)PTR_DAT_06074ef8,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
    *plVar7 = lVar8;
    thunk_FUN_028d9024(plVar7,lVar8);
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar5,lVar8,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar5);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_06074ec8;
  puVar2 = PTR_DAT_06074eb8;
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x38);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e88);
    System_Func_object____ctor_4a54dec(lVar8,uVar5,*(undefined8 *)PTR_DAT_06074f00,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar7 = lVar8;
    thunk_FUN_028d9024(plVar7,lVar8);
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar5,lVar8,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar5);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar4 = PTR_DAT_06074ee8;
  puVar3 = PTR_DAT_06074ed8;
  puVar2 = PTR_DAT_06074ea8;
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x40);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar5 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e98);
    System_Func_object____ctor_4a54dec(lVar8,uVar5,*(undefined8 *)PTR_DAT_06074f08,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x40);
    *plVar7 = lVar8;
    thunk_FUN_028d9024(plVar7,lVar8);
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar5,lVar8,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar5);
  puVar1 = PTR_DAT_0606d8f8;
  uVar5 = *(undefined8 *)puVar4;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_1;
  return auVar9;
}

