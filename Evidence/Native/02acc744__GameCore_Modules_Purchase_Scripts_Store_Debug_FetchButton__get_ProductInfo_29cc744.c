/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$get_ProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$get_ProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo
   (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo_29cc744(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_060740c0;
                    /* try { // try from 02acc750 to 02bcc767 has its CatchHandler @ 02acc908 */
  if ((bRam000000000646df4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0);
                    /* try { // try from 02acc774 to 02bcc777 has its CatchHandler @ 02acc8fc */
    bRam000000000646df4a = 1;
  }
  puVar2 = PTR_DAT_06077860;
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (*(long *)(param_1 + 0x30) == 0) {
    uVar5 = 0;
  }
  else {
    lVar6 = *(long *)(*(long *)(param_1 + 0x30) + 0x28);
                    /* try { // try from 02acc790 to 02bcc797 has its CatchHandler @ 02acc90c */
    if (lVar6 == 0) goto LAB_02acc7b0;
    uVar5 = *(undefined8 *)(lVar6 + 0x10);
  }
  if (lVar3 != 0) {
    if ((bRam000000000646df64 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06077868);
      FUN_028c25b8(PTR_DAT_06077748);
      FUN_028c25b8(PTR_DAT_06077870);
      FUN_028c25b8(PTR_DAT_06077860);
      bRam000000000646df64 = 1;
    }
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass63_0___ctor_29d8044
              (lVar6,0);
    if (lVar6 != 0) {
      *(undefined8 *)(lVar6 + 0x10) = uVar5;
      thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),uVar5);
      puVar1 = PTR_DAT_06077870;
      lVar3 = *(long *)(lVar3 + 0x28);
      if (lVar3 != 0) {
        lVar7 = *(long *)(lVar3 + 0x20);
        lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077748);
        System_Predicate_object____ctor_3873ed0(lVar3,lVar6,*(undefined8 *)puVar1,0);
        if (lVar7 != 0) {
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                      (8,0,*(undefined8 *)PTR_DAT_06077868);
          }
          if (0 < *(int *)(lVar7 + 0x18)) {
            uVar8 = 0;
            do {
              lVar6 = *(long *)(lVar7 + 0x10);
              if (lVar6 == 0) goto LAB_036b3ef8;
              if (*(uint *)(lVar6 + 0x18) <= uVar8) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (lVar3 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar4 = (**(code **)(lVar3 + 0x18))
                                (*(undefined8 *)(lVar3 + 0x40),
                                 *(undefined8 *)(lVar6 + uVar8 * 8 + 0x20),
                                 *(undefined8 *)(lVar3 + 0x28));
              if ((uVar4 & 1) != 0) {
                lVar3 = *(long *)(lVar7 + 0x10);
                if (lVar3 != 0) {
                  if ((uint)uVar8 < *(uint *)(lVar3 + 0x18)) {
                    return *(undefined8 *)(lVar3 + uVar8 * 8 + 0x20);
                  }
                  goto LAB_036b3efc;
                }
                goto LAB_036b3ef8;
              }
              uVar8 = uVar8 + 1;
            } while ((long)uVar8 < (long)*(int *)(lVar7 + 0x18));
          }
          return 0;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02acc7b0:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02acc7b0 to 02bcc7b3 has its CatchHandler @ 02acc900 */
  FUN_028c284c();
}

