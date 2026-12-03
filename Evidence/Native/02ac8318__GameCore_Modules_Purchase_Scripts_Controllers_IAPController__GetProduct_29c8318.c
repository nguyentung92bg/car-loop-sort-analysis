/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetProduct
UnityEngine_Purchasing_Product_o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* platformID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetProduct
   UnityEngine_Purchasing_Product_o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   platformID, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_06077de0;
                    /* try { // try from 02ac833c to 02bc8343 has its CatchHandler @ 02ac8618 */
  if ((bRam000000000646df65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077de8);
    FUN_028c25b8(PTR_DAT_06077dd0);
    FUN_028c25b8(PTR_DAT_06077df0);
                    /* try { // try from 02ac8364 to 02bc836f has its CatchHandler @ 02ac8604 */
    FUN_028c25b8(PTR_DAT_06077de0);
    bRam000000000646df65 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02ac8384 to 02bc838b has its CatchHandler @ 02ac84a0 */
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass64_0___ctor_29d8078
            (lVar3,0);
  puVar2 = PTR_DAT_06077df0;
  puVar1 = PTR_DAT_06077dd0;
  if (lVar3 != 0) {
                    /* try { // try from 02ac839c to 02bc842f has its CatchHandler @ 02ac84c8 */
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x78);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06077de8);
      }
      if (0 < *(int *)(lVar6 + 0x18)) {
        uVar7 = 0;
        do {
          lVar3 = *(long *)(lVar6 + 0x10);
          if (lVar3 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar5 = (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20)
                             ,*(undefined8 *)(lVar4 + 0x28));
          if ((uVar5 & 1) != 0) {
            lVar3 = *(long *)(lVar6 + 0x10);
            if (lVar3 != 0) {
              if ((uint)uVar7 < *(uint *)(lVar3 + 0x18)) {
                return *(undefined8 *)(lVar3 + uVar7 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

