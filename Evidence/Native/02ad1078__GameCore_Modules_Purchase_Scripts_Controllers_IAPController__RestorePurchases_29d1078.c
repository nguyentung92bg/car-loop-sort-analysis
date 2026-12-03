/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RestorePurchases
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RestorePurchases (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RestorePurchases
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RestorePurchases
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RestorePurchases_29d1078
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad0ffc with catch @ 02ad1078
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad0fb0 with catch @ 02ad107c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad0fe4 with catch @ 02ad1080
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad0fc8 with catch @ 02ad1084
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ad0f90 with catch @ 02ad1088
                        */
  if ((bRam000000000646df71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060781a0);
                    /* try { // try from 02ad10a0 to 02bd10a3 has its CatchHandler @ 02ad10c4 */
                    /* try { // try from 02ad10a4 to 02bd10cb has its CatchHandler @ 02ad0e9c */
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_060781a8);
    FUN_028c25b8(PTR_DAT_06075d08);
                    /* catch() { ... } // from try @ 02ad10a0 with catch @ 02ad10c4 */
    FUN_028c25b8(PTR_DAT_060781b0);
                    /* try { // try from 02ad10cc to 02bd10d3 has its CatchHandler @ 02ad10e8 */
                    /* try { // try from 02ad10d4 to 02bd10df has its CatchHandler @ 02ad0e9c */
    FUN_028c25b8(PTR_DAT_060781b8);
                    /* try { // try from 02ad10e0 to 02bd10e7 has its CatchHandler @ 02ad10e8 */
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ad10cc with catch @ 02ad10e8
                       catch(type#2 @ 00000000) { ... } // from try @ 02ad10e0 with catch @ 02ad10e8
                        */
    bRam000000000646df71 = 1;
  }
  uVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsInitialized_29d07b4();
  puVar1 = PTR_DAT_0606d950;
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_0606d950 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = UnityEngine_Application__get_platform_582fa1c(0);
  if (iVar2 != 8) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar2 = UnityEngine_Application__get_platform_582fa1c(0);
    puVar1 = PTR_DAT_06070fe0;
    if (iVar2 != 1) {
      lVar4 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xb0);
      if (lVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x02ad11f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),0,*(undefined8 *)(lVar4 + 0x28));
      return;
    }
  }
  puVar1 = PTR_DAT_06075d08;
  lVar4 = *(long *)PTR_DAT_06075d08;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  plVar8 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
  if (plVar8 != (long *)0x0) {
    lVar4 = *plVar8;
    lVar9 = *(long *)PTR_DAT_060781b8;
    uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)(lVar9 + 0x20)) {
          lVar4 = lVar4 + (long)(int)(*piVar7 + (uint)*(ushort *)(lVar9 + 0x50)) * 0x10 + 0x138;
          goto LAB_02ad1210;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    lVar4 = FUN_028afe54(plVar8);
LAB_02ad1210:
    lVar4 = thunk_FUN_02863270(*(undefined8 *)(lVar4 + 8),lVar9);
    plVar8 = (long *)(**(code **)(lVar4 + 8))(plVar8,lVar4);
    *(undefined1 *)(param_1 + 0xa4) = 1;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060781a0);
    System_Action_bool__object____ctor_37a1b20(uVar5,param_1,*(undefined8 *)PTR_DAT_060781a8,0);
    if (plVar8 != (long *)0x0) {
      lVar4 = *plVar8;
      uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar3 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060781b0) {
            puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02ad12c0;
          }
          uVar3 = uVar3 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar3 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060781b0,0);
LAB_02ad12c0:
                    /* WARNING: Could not recover jumptable at 0x02ad12d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar8,uVar5,puVar6[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

