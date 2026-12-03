/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$CheckIfProductIsAvailableForSubscriptionManager
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductIsAvailableForSubscriptionManager (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* receipt, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$CheckIfProductIsAvailableForSubscriptionManager
   bool 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductIsAvailableForSubscriptionManager
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   receipt, const MethodInfo* method); */

uint _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductIsAvailableForSubscriptionManager_29d1898
               (undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long *plStack_50;
  long *plStack_48;
  
  if ((bRam000000000646df74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075790);
    FUN_028c25b8(PTR_DAT_060755c0);
    FUN_028c25b8(PTR_DAT_060781e0);
    FUN_028c25b8(PTR_DAT_0606e110);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060781e8);
    FUN_028c25b8(PTR_DAT_060781f0);
    FUN_028c25b8(PTR_DAT_060781f8);
    FUN_028c25b8(PTR_DAT_06078200);
    FUN_028c25b8(PTR_DAT_06078208);
    FUN_028c25b8(PTR_DAT_06078210);
    FUN_028c25b8(PTR_DAT_06078218);
    FUN_028c25b8(PTR_DAT_06078220);
    FUN_028c25b8(PTR_DAT_06078228);
    bRam000000000646df74 = 1;
  }
  plStack_50 = (long *)0x0;
  plStack_48 = (long *)0x0;
  plVar8 = (long *)UnityEngine_Purchasing_MiniJson__JsonDecode_4fdc984(param_2,0);
  puVar3 = PTR_DAT_06078208;
  puVar5 = PTR_DAT_06075790;
  puVar2 = PTR_DAT_0606e110;
  if (plVar8 == (long *)0x0) {
LAB_02ad1c34:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  bVar1 = *(byte *)(*(long *)PTR_DAT_0606e110 + 0x130);
  if ((*(byte *)(*plVar8 + 0x130) < bVar1) ||
     (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0606e110)) {
LAB_02ad1c2c:
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar8);
  }
  uVar9 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                    (plVar8,*(undefined8 *)PTR_DAT_06078208,*(undefined8 *)PTR_DAT_06075790);
  puVar4 = PTR_DAT_060781f0;
  if ((uVar9 & 1) != 0) {
    uVar9 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (plVar8,*(undefined8 *)PTR_DAT_060781f0,*(undefined8 *)puVar5);
    puVar6 = PTR_DAT_060781e0;
    if ((uVar9 & 1) != 0) {
      plVar10 = (long *)System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                                  (plVar8,*(undefined8 *)puVar3,*(undefined8 *)PTR_DAT_060781e0);
      puVar3 = PTR_DAT_0606e348;
      if (plVar10 != (long *)0x0) {
        if (*plVar10 != *(long *)PTR_DAT_0606e348) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar10);
        }
      }
      plVar8 = (long *)System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                                 (plVar8,*(undefined8 *)puVar4,*(undefined8 *)puVar6);
      uVar7 = 0;
      if (plVar8 == (long *)0x0) goto LAB_02ad1bd0;
      if (*plVar8 != *(long *)puVar3) goto LAB_02ad1c2c;
      uVar9 = System_String__op_Equality_4d37bc0(plVar10,*(undefined8 *)PTR_DAT_06078200,0);
      if ((uVar9 & 1) == 0) {
        uVar9 = System_String__op_Equality_4d37bc0(plVar10,*(undefined8 *)PTR_DAT_06078210,0);
        if ((uVar9 & 1) == 0) {
          uVar7 = System_String__op_Equality_4d37bc0(plVar10,*(undefined8 *)PTR_DAT_06078220,0);
        }
        else {
          uVar7 = 1;
        }
        goto LAB_02ad1bd0;
      }
      plVar8 = (long *)UnityEngine_Purchasing_MiniJson__JsonDecode_4fdc984(plVar8,0);
      puVar4 = PTR_DAT_060755c0;
      if (plVar8 == (long *)0x0) goto LAB_02ad1c34;
      bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
      if ((*(byte *)(*plVar8 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar2)) {
LAB_02ad1c38:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
      uVar9 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (plVar8,*(undefined8 *)PTR_DAT_060781e8,&plStack_48,
                         *(undefined8 *)PTR_DAT_060755c0);
      if ((uVar9 & 1) != 0) {
        if (plStack_48 != (long *)0x0) {
          if (*plStack_48 != *(long *)puVar3) goto LAB_02ad1c38;
        }
        plVar8 = (long *)UnityEngine_Purchasing_MiniJson__JsonDecode_4fdc984(plStack_48,0);
        uVar7 = 0;
        if (plVar8 == (long *)0x0) goto LAB_02ad1bd0;
        bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
        if ((*(byte *)(*plVar8 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar2))
        goto LAB_02ad1c38;
        uVar9 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                          (plVar8,*(undefined8 *)PTR_DAT_06078218,&plStack_50,*(undefined8 *)puVar4)
        ;
        if ((uVar9 & 1) != 0) {
          if (plStack_50 != (long *)0x0) {
            if (*plStack_50 != *(long *)puVar3) goto LAB_02ad1c38;
          }
          plVar8 = (long *)UnityEngine_Purchasing_MiniJson__JsonDecode_4fdc984(plStack_50,0);
          uVar7 = 0;
          if (plVar8 == (long *)0x0) goto LAB_02ad1bd0;
          bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
          if ((*(byte *)(*plVar8 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar2))
          goto LAB_02ad1c2c;
          uVar9 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                            (plVar8,*(undefined8 *)PTR_DAT_06078228,*(undefined8 *)puVar5);
          if ((uVar9 & 1) != 0) {
            uVar7 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                              (plVar8,*(undefined8 *)PTR_DAT_060781f8,*(undefined8 *)puVar5);
            goto LAB_02ad1bd0;
          }
        }
      }
    }
  }
  uVar7 = 0;
LAB_02ad1bd0:
  return uVar7 & 1;
}

