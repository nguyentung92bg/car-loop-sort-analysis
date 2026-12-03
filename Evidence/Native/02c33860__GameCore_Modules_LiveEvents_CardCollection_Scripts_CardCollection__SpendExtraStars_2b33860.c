/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SpendExtraStars
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendExtraStars (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t starCountToSpend, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SpendExtraStars
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendExtraStars
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t
   starCountToSpend, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendExtraStars_2b33860
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_48;
  
  if ((bRam000000000646eb22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e9f0);
    FUN_028c25b8(PTR_DAT_0607e9f8);
    FUN_028c25b8(PTR_DAT_0607ea00);
    FUN_028c25b8(PTR_DAT_0607ea08);
    FUN_028c25b8(PTR_DAT_0607ea10);
    FUN_028c25b8(PTR_DAT_0607ea18);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0606f378);
    bRam000000000646eb22 = 1;
  }
  uStack_60 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_48 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_94 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    iVar6 = *(int *)(*(long *)(param_1 + 0x20) + 0x6c);
    if (0 < iVar6) {
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar6 = System_Math__Min_4eb3cd0(iVar6,param_2,0);
      lVar9 = *(long *)(param_1 + 0x20);
      if (lVar9 == 0) goto LAB_02c33a98;
      param_2 = param_2 - iVar6;
      *(int *)(lVar9 + 0x6c) = *(int *)(lVar9 + 0x6c) - iVar6;
    }
    if (param_2 < 1) {
      return;
    }
    lVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                      (param_1);
    if ((lVar9 != 0) && (*(long *)(param_1 + 0x60) != 0)) {
      lVar10 = *(long *)(lVar9 + 0x18);
      lVar9 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0607ea18);
      if ((lVar9 != 0) &&
         (lVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__GetSpendableCards_2b33b18
                            (lVar9,lVar10,param_2), puVar4 = PTR_DAT_0607ea10,
         puVar3 = PTR_DAT_0607ea00, puVar2 = PTR_DAT_0607e9f8, puVar1 = PTR_DAT_06074248, lVar9 != 0
         )) {
        System_Collections_Generic_Dictionary_object__int___GetEnumerator_4743d3c
                  (&uStack_c0,lVar9,*(undefined8 *)PTR_DAT_0607e9f0);
        uStack_78 = uStack_b8;
        uStack_80 = uStack_c0;
        uStack_68 = uStack_a8;
        uStack_70 = uStack_b0;
        uStack_60 = uStack_a0;
        while( true ) {
          uVar7 = System_Collections_Generic_Dictionary_Enumerator_object__int___MoveNext_48ad7cc
                            (&uStack_80,*(undefined8 *)puVar3);
          if ((uVar7 & 1) == 0) {
            System_Collections_Generic_Dictionary_Enumerator_object__int___Dispose_48ad8f0
                      (&uStack_80,*(undefined8 *)puVar2);
            *(undefined8 *)(param_1 + 0x88) = 0;
            return;
          }
          uStack_88 = uStack_68;
          uStack_90 = uStack_70;
          System_Collections_Generic_KeyValuePair_object__int___Deconstruct_34abf30
                    (&uStack_90,&lStack_48,&uStack_94,*(undefined8 *)puVar4);
          lVar9 = lStack_48;
          uVar5 = uStack_94;
          if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar10,*(int *)(lStack_48 + 0x28) + -1,*(undefined8 *)puVar1);
          if (lVar8 == 0) break;
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__SpendCard_2b7a014
                    (lVar8,*(undefined8 *)(lVar9 + 0x10),uVar5,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
LAB_02c33a98:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

