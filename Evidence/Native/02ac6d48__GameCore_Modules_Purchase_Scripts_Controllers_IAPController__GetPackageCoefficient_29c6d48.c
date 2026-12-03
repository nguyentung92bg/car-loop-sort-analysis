/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetPackageCoefficient
float _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, float packagePrice, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetPackageCoefficient
   float _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, float packagePrice,
   const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                (float param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
                    /* try { // try from 02ac6d48 to 02bc6d4f has its CatchHandler @ 02ac6e40 */
                    /* try { // try from 02ac6d60 to 02bc6d6b has its CatchHandler @ 02ac6e38 */
  if ((bRam000000000646df81 & 1) == 0) {
                    /* try { // try from 02ac6d70 to 02bc6d7b has its CatchHandler @ 02ac6e60 */
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_06077d00);
    FUN_028c25b8(PTR_DAT_06077d08);
                    /* try { // try from 02ac6d94 to 02bc6d9b has its CatchHandler @ 02ac6e44 */
    bRam000000000646df81 = 1;
  }
  puVar4 = PTR_DAT_06077d08;
  puVar3 = PTR_DAT_0606e940;
                    /* try { // try from 02ac6d9c to 02bc6da7 has its CatchHandler @ 02ac6e54 */
  lVar5 = *(long *)(param_2 + 0x78);
  if (lVar5 != 0) {
                    /* try { // try from 02ac6dac to 02bc6db7 has its CatchHandler @ 02ac6e4c */
    iVar6 = 0;
    fVar8 = 0.0;
    do {
      if (*(int *)(lVar5 + 0x18) <= iVar6) {
                    /* catch() { ... } // from try @ 02ac6e30 with catch @ 02ac6e68 */
                    /* catch() { ... } // from try @ 02ac6e2c with catch @ 02ac6e6c */
                    /* catch() { ... } // from try @ 02ac6cb0 with catch @ 02ac6e70 */
                    /* catch() { ... } // from try @ 02ac6e28 with catch @ 02ac6e74 */
                    /* catch() { ... } // from try @ 02ac6e20 with catch @ 02ac6e78 */
        param_1 = param_1 / fVar8;
                    /* catch() { ... } // from try @ 02ac6bc8 with catch @ 02ac6e7c */
                    /* catch() { ... } // from try @ 02ac6c10 with catch @ 02ac6e80
                       catch() { ... } // from try @ 02ac6e24 with catch @ 02ac6e80 */
        if (fVar8 <= 0.0) {
          param_1 = 0.0;
        }
        return param_1;
      }
      if (iVar6 == 0) {
LAB_02ac6e18:
                    /* try { // try from 02ac6e20 to 02bc6e23 has its CatchHandler @ 02ac6e78 */
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar6,*(undefined8 *)puVar4);
                    /* try { // try from 02ac6e24 to 02bc6e27 has its CatchHandler @ 02ac6e80 */
                    /* try { // try from 02ac6e28 to 02bc6e2b has its CatchHandler @ 02ac6e74 */
                    /* try { // try from 02ac6e2c to 02bc6e2f has its CatchHandler @ 02ac6e6c */
        if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x18), lVar5 == 0)) break;
                    /* try { // try from 02ac6e30 to 02bc6e33 has its CatchHandler @ 02ac6e68 */
                    /* catch() { ... } // from try @ 02ac6de4 with catch @ 02ac6e34
                       try { // try from 02ac6e34 to 02bc6e97 has its CatchHandler @ 02ac6b2c */
        uVar1 = *(undefined8 *)(lVar5 + 0x30);
        uVar2 = *(undefined8 *)(lVar5 + 0x38);
                    /* catch() { ... } // from try @ 02ac6d60 with catch @ 02ac6e38 */
                    /* catch() { ... } // from try @ 02ac6dcc with catch @ 02ac6e3c */
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02ac6d48 with catch @ 02ac6e40 */
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02ac6d94 with catch @ 02ac6e44 */
                    /* catch() { ... } // from try @ 02ac6cac with catch @ 02ac6e48 */
                    /* catch() { ... } // from try @ 02ac6dac with catch @ 02ac6e4c */
                    /* catch() { ... } // from try @ 02ac6d24 with catch @ 02ac6e50 */
        fVar8 = (float)System_Decimal__op_Explicit_4f12ee8(uVar1,uVar2,0);
                    /* catch() { ... } // from try @ 02ac6d9c with catch @ 02ac6e54 */
      }
      else {
                    /* try { // try from 02ac6dcc to 02bc6dd3 has its CatchHandler @ 02ac6e3c */
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar6,*(undefined8 *)puVar4);
        if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x18), lVar5 == 0)) break;
                    /* try { // try from 02ac6de4 to 02bc6def has its CatchHandler @ 02ac6e34 */
        uVar1 = *(undefined8 *)(lVar5 + 0x30);
        uVar2 = *(undefined8 *)(lVar5 + 0x38);
                    /* try { // try from 02ac6df0 to 02bc6e1f has its CatchHandler @ 02ac6b2c */
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar7 = (float)System_Decimal__op_Explicit_4f12ee8(uVar1,uVar2,0);
        if (fVar7 < fVar8) {
          lVar5 = *(long *)(param_2 + 0x78);
          if (lVar5 != 0) goto LAB_02ac6e18;
          break;
        }
      }
                    /* catch() { ... } // from try @ 02ac6d18 with catch @ 02ac6e58 */
      lVar5 = *(long *)(param_2 + 0x78);
                    /* catch() { ... } // from try @ 02ac6d0c with catch @ 02ac6e5c */
      iVar6 = iVar6 + 1;
                    /* catch() { ... } // from try @ 02ac6d70 with catch @ 02ac6e60 */
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ac6cc8 with catch @ 02ac6e64 */
  FUN_028c284c();
}

