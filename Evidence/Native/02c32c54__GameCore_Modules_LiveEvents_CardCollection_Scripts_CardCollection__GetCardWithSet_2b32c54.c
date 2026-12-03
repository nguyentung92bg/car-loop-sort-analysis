/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetCardWithSet
System_ValueTuple_Card__Set__o _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o* cardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$GetCardWithSet
   System_ValueTuple_Card__Set__o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_String_o*
   cardID, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
          (long *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar4 = PTR_DAT_0607e980;
  if ((bRam000000000646eb20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e850);
    FUN_028c25b8(PTR_DAT_0607e858);
    FUN_028c25b8(PTR_DAT_0607e860);
    FUN_028c25b8(PTR_DAT_0607e988);
    FUN_028c25b8(PTR_DAT_0607e878);
    FUN_028c25b8(PTR_DAT_0607e990);
    FUN_028c25b8(PTR_DAT_0607e998);
    FUN_028c25b8(PTR_DAT_0607e980);
    FUN_028c25b8(PTR_DAT_0607e9a0);
    bRam000000000646eb20 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar9,0);
  puVar4 = PTR_DAT_0607e9a0;
  if (lVar9 != 0) {
    *(undefined8 *)(lVar9 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x10),param_2);
    uVar8 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (((uVar8 & 0xfffffffe) == 2) &&
       (lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (param_1), lVar10 != 0)) {
      lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                         (param_1);
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x18) == 0)) goto LAB_02c32ebc;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_b8,*(long *)(lVar10 + 0x18),*(undefined8 *)PTR_DAT_0607e878);
      puVar7 = PTR_DAT_0607e998;
      puVar6 = PTR_DAT_0607e990;
      puVar5 = PTR_DAT_0607e988;
      puVar3 = PTR_DAT_0607e858;
      uStack_88 = uStack_b0;
      uStack_90 = uStack_b8;
      lStack_80 = lStack_a8;
      plVar1 = (long *)(lVar9 + 0x18);
      do {
        uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_90,*(undefined8 *)puVar3);
        lVar10 = lStack_80;
        if ((uVar11 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_90,*(undefined8 *)PTR_DAT_0607e850);
          goto LAB_02c32e78;
        }
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *plVar1;
        lVar12 = *(long *)(lStack_80 + 0x18);
        if (lVar13 == 0) {
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
          System_Predicate_object____ctor_3873ed0(lVar13,lVar9,*(undefined8 *)puVar7,0);
          *plVar1 = lVar13;
          thunk_FUN_028d9024(plVar1,lVar13);
        }
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = System_Collections_Generic_List_object___Find_35b3e58
                           (lVar12,lVar13,*(undefined8 *)puVar5);
      } while (lVar13 == 0);
      uStack_b8 = 0;
      uStack_b0 = 0;
      System_ValueTuple_object__object____ctor_3e0cff8
                (&uStack_b8,lVar13,lVar10,*(undefined8 *)puVar4);
      uStack_98 = uStack_b0;
      uStack_a0 = uStack_b8;
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_90,*(undefined8 *)PTR_DAT_0607e850);
      uStack_68 = uStack_98;
      uStack_70 = uStack_a0;
    }
    else {
LAB_02c32e78:
      uStack_70 = 0;
      uStack_68 = 0;
      System_ValueTuple_object__object____ctor_3e0cff8(&uStack_70,0,0,*(undefined8 *)puVar4);
    }
    auVar2._8_8_ = uStack_68;
    auVar2._0_8_ = uStack_70;
    return auVar2;
  }
LAB_02c32ebc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

