/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsGrantingFor
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsGrantingFor (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseContextProvider_o* provider, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsGrantingFor
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsGrantingFor
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseContextProvider_o* provider, const
   MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsGrantingFor_29d3ca0
               (long param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  
                    /* try { // try from 02ad3ca8 to 02bd3ccf has its CatchHandler @ 02ad3e90 */
  if ((bRam000000000646df88 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078178);
    bRam000000000646df88 = 1;
  }
                    /* try { // try from 02ad3cd8 to 02bd3cdb has its CatchHandler @ 02ad3d08 */
  uVar3 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0xd0),0);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 02ad3ce0 to 02bd3ce7 has its CatchHandler @ 02ad3d00 */
                    /* try { // try from 02ad3ce8 to 02bd3d33 has its CatchHandler @ 02ad3800 */
                    /* catch() { ... } // from try @ 02ad3c1c with catch @ 02ad3cec */
    return true;
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *param_2;
                    /* catch() { ... } // from try @ 02ad39d8 with catch @ 02ad3cfc */
  lVar10 = *(long *)(param_1 + 0xd0);
                    /* catch() { ... } // from try @ 02ad3ce0 with catch @ 02ad3d00 */
                    /* catch() { ... } // from try @ 02ad39e8 with catch @ 02ad3d04 */
  uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* catch() { ... } // from try @ 02ad3cd8 with catch @ 02ad3d08 */
                    /* catch() { ... } // from try @ 02ad3b94 with catch @ 02ad3d0c */
  if (uVar3 != 0) {
                    /* catch() { ... } // from try @ 02ad3a38 with catch @ 02ad3d10 */
                    /* catch() { ... } // from try @ 02ad39c0 with catch @ 02ad3d14 */
    piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02ad39b0 with catch @ 02ad3d18 */
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06078178) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02ad3d4c;
      }
      uVar3 = uVar3 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar3 != 0);
  }
                    /* try { // try from 02ad3d34 to 02bd3d37 has its CatchHandler @ 02ad3e94 */
                    /* try { // try from 02ad3d38 to 02bd3daf has its CatchHandler @ 02ad3800 */
  puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06078178,0);
LAB_02ad3d4c:
  lVar8 = (*(code *)*puVar4)(param_2,puVar4[1]);
  if (lVar10 == lVar8) {
    return true;
  }
  if (lVar10 == 0) {
    return false;
  }
  if (lVar8 == 0) {
    return false;
  }
  if (*(int *)(lVar10 + 0x10) == *(int *)(lVar8 + 0x10)) {
    lVar1 = lVar10 + 0x14;
    lVar8 = lVar8 + 0x14;
    lVar10 = (long)*(int *)(lVar10 + 0x10) << 1;
    if (lVar1 != lVar8) {
      lVar5 = System_IntPtr__op_Explicit_4eff630(0,0,lVar10,0);
      uVar6 = System_IntPtr__op_Explicit_4eff63c(lVar10,0);
      uVar3 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
      if (7 < uVar3) {
        lVar10 = System_IntPtr__op_Subtraction_4eff65c(uVar6,8,0);
        while( true ) {
          uVar3 = System_IntPtr__op_Explicit_4eff648(lVar10,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
          if (uVar3 <= uVar7) {
            return *(long *)(lVar1 + lVar10) == *(long *)(lVar8 + lVar10);
          }
          uVar3 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar1 + lVar5),*(undefined8 *)(lVar8 + lVar5),0);
          if ((uVar3 & 1) != 0) break;
          lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,8,0);
        }
        return false;
      }
      uVar3 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
      uVar7 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
      if (uVar7 < uVar3) {
        do {
          bVar2 = *(char *)(lVar1 + lVar5) == *(char *)(lVar8 + lVar5);
          if (!bVar2) {
            return bVar2;
          }
          lVar5 = System_IntPtr__op_Addition_4eff654(lVar5,1,0);
          uVar3 = System_IntPtr__op_Explicit_4eff648(uVar6,0);
          uVar7 = System_IntPtr__op_Explicit_4eff648(lVar5,0);
        } while (uVar7 < uVar3);
        return bVar2;
      }
    }
    return true;
  }
  return false;
}

