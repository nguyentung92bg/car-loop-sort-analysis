/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$PushCommandInSubFlow
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__PushCommandInSubFlow (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, bool _interrupt, bool prepend, int32_t visitSource, int32_t contentType, _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$PushCommandInSubFlow
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__PushCommandInSubFlow
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, bool _interrupt, bool prepend,
   int32_t visitSource, int32_t contentType,
   _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__PushCommandInSubFlow_29c5ecc
               (long param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined8 param_6)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  puVar2 = PTR_DAT_06077c58;
                    /* try { // try from 02ac5ef4 to 02bc5f13 has its CatchHandler @ 02ac614c */
  if ((bRam000000000646df01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* try { // try from 02ac5f30 to 02bc5f53 has its CatchHandler @ 02ac6150 */
    FUN_028c25b8(PTR_DAT_06077908);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06077c60);
                    /* try { // try from 02ac5f54 to 02bc5f5f has its CatchHandler @ 02ac6144 */
    FUN_028c25b8(PTR_DAT_06077c58);
                    /* try { // try from 02ac5f60 to 02bc5f67 has its CatchHandler @ 02ac6140 */
    bRam000000000646df01 = 1;
  }
                    /* try { // try from 02ac5f6c to 02bc5f77 has its CatchHandler @ 02ac613c */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar2 = PTR_DAT_06070fe8;
                    /* try { // try from 02ac5f7c to 02bc5ff7 has its CatchHandler @ 02ac6150 */
  if (lVar7 == 0) {
LAB_02ac6084:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02ac6084 to 02bc608b has its CatchHandler @ 02ac6130 */
    FUN_028c284c();
  }
  *(long *)(lVar7 + 0x10) = param_1;
  thunk_FUN_028d9024((long *)(lVar7 + 0x10),param_1);
  *(undefined8 *)(lVar7 + 0x20) = param_6;
  *(undefined4 *)(lVar7 + 0x18) = param_4;
  *(undefined4 *)(lVar7 + 0x1c) = param_5;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),param_6);
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_06077c60;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar8 == 0) goto LAB_02ac6084;
  uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar8,*(undefined8 *)PTR_DAT_06077908);
  puVar11 = (undefined8 *)(lVar7 + 0x28);
  *puVar11 = uVar9;
                    /* try { // try from 02ac5ff8 to 02bc6083 has its CatchHandler @ 02ac5bdc */
  thunk_FUN_028d9024(puVar11,uVar9);
  *(undefined8 *)(param_1 + 0x90) = *puVar11;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x90));
  uVar12 = *puVar11;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)puVar5,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar12,uVar9,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,param_2 & 1,param_3 & 1,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (lVar7 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 2;
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar8 == 0) goto LAB_02a85db4;
  if ((param_3 & 1) == 0) {
    System_Collections_Generic_LinkedList_object___AddLast_34baa8c
              (lVar8,lVar7,*(undefined8 *)PTR_DAT_060762a8);
  }
  else {
    System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
              (lVar8,lVar7,*(undefined8 *)PTR_DAT_060762a0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if ((param_2 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar6 & 1) != 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_02a85db4;
    uVar6 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar8,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060713e8;
      if ((bRam000000000646dc8d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8);
        FUN_028c25b8(PTR_DAT_06072c60);
        bRam000000000646dc8d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar6 & 1) == 0) {
        return;
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar8 = *(long *)(lVar7 + 0xb8);
      plVar10 = *(long **)(lVar8 + 0x10);
      if (plVar10 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
           (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar10 = (long *)plVar10[7];
          if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar10 + 0x1b8))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar10 = *(long **)(lVar8 + 0x10);
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar7 = *(long *)puVar2;
    plVar10 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
        plVar10 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar9 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
      lVar7 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = **(long **)(lVar7 + 0xb8);
      if (lVar7 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
        plVar10 = *(long **)(lVar7 + 0x40);
        uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar9);
        return;
      }
    }
  }
  return;
}

