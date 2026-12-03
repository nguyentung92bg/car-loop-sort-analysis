/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_AreAllProductsInitialized
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_AreAllProductsInitialized (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$get_AreAllProductsInitialized
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_AreAllProductsInitialized
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_AreAllProductsInitialized_2ab5470
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_0607c7e8;
  if ((bRam000000000646e6d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c7f0);
    FUN_028c25b8(PTR_DAT_0607c7f8);
    FUN_028c25b8(PTR_DAT_0607c800);
    FUN_028c25b8(PTR_DAT_0607c7e8);
    bRam000000000646e6d4 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar5 = *(long *)(param_1 + 0x60);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c7f8);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607c800,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_0607c7f0);
  }
  if (*(int *)(lVar5 + 0x18) < 1) {
    uVar2 = 1;
  }
  else {
    uVar8 = 0;
    do {
      lVar3 = *(long *)(lVar5 + 0x10);
      if (lVar3 == 0) {
LAB_036b5674:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar6 == 0) goto LAB_036b5674;
      uVar2 = (**(code **)(lVar6 + 0x18))
                        (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar3 + uVar8 * 8 + 0x20),
                         *(undefined8 *)(lVar6 + 0x28));
    } while (((uVar2 & 1) != 0) && (uVar8 = uVar8 + 1, (long)uVar8 < (long)*(int *)(lVar5 + 0x18)));
  }
  return uVar2 & 1;
}

