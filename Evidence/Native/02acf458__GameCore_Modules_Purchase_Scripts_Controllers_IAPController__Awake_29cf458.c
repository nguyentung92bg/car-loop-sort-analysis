/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$Awake
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__Awake (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$Awake
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__Awake
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__Awake_29cf458(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_06078050;
  puVar1 = PTR_DAT_06078048;
  if ((bRam000000000646df66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078048);
    FUN_028c25b8(PTR_DAT_06078050);
    bRam000000000646df66 = 1;
  }
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060d9b98;
  puVar1 = PTR_DAT_06078050;
  if ((bRam000000000647d930 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060d9b98);
    FUN_028c25b8(PTR_DAT_06078050);
    bRam000000000647d930 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  Unity_Services_Core_InitializationOptions___ctor_573424c();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070788;
  if ((bRam000000000647d931 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060d9ba0);
    FUN_028c25b8(PTR_DAT_06070788);
    bRam000000000647d931 = 1;
  }
  puVar2 = PTR_DAT_060d9ba0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create_4de2d68(&uStack_88,0);
  uVar4 = (ulong)&uStack_70 | 8;
  uStack_60 = uStack_80;
  uStack_68 = uStack_88;
  uStack_58 = uStack_78;
  thunk_FUN_028d9024(uVar4,0);
  uStack_50 = uVar3;
  thunk_FUN_028d9024(&uStack_50,uVar3);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_UnityServices__InitializeAsync_d__26__30ad36c
            (uVar4,&uStack_70,*(undefined8 *)puVar2);
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task_4de2df0(uVar4,0);
  return;
}

