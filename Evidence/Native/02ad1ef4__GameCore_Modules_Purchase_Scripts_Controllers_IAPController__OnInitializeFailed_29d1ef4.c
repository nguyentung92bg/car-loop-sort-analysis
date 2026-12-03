/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnInitializeFailed
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnInitializeFailed (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, int32_t error, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnInitializeFailed
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnInitializeFailed
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, int32_t error,
   System_String_o* message, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnInitializeFailed_29d1ef4
               (long param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646df79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078238);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06078240);
    FUN_028c25b8(PTR_DAT_06078248);
    bRam000000000646df79 = 1;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,4);
  puVar1 = PTR_DAT_06078240;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_06078240 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_06078240,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02ad20d4;
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_06078238;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
    uStack_34 = param_2;
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02ad20d4:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    puVar1 = PTR_DAT_06078248;
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      lVar3 = *(long *)puVar1;
      if (lVar3 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40));
        if (lVar3 == 0) goto LAB_02ad20d4;
        lVar3 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar2 + 3)) {
        plVar2[6] = lVar3;
        thunk_FUN_028d9024();
        if ((param_3 != 0) &&
           (lVar3 = thunk_FUN_0287a254(param_3,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0))
        goto LAB_02ad20d4;
        puVar1 = PTR_DAT_060711c8;
        if (3 < *(uint *)(plVar2 + 3)) {
          plVar2[7] = param_3;
          thunk_FUN_028d9024(plVar2 + 7,param_3);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                            (plVar2,0);
          _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar5,0,0);
          *(undefined2 *)(param_1 + 0xa5) = 0x100;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

