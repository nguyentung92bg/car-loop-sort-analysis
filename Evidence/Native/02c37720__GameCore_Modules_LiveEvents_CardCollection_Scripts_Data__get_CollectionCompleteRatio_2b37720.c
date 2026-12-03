/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$get_CollectionCompleteRatio
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__get_CollectionCompleteRatio (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$get_CollectionCompleteRatio
   float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__get_CollectionCompleteRatio
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, const MethodInfo* method);
    */

float _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__get_CollectionCompleteRatio_2b37720
                (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar2 = PTR_DAT_06073040;
  if ((bRam000000000646eb3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec48);
    FUN_028c25b8(PTR_DAT_0607e850);
    FUN_028c25b8(PTR_DAT_0607e858);
    FUN_028c25b8(PTR_DAT_0607e860);
    FUN_028c25b8(PTR_DAT_0607e878);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_0607da70);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_06073040);
    bRam000000000646eb3a = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  uStack_68 = 0;
  System_ValueTuple_int__int____ctor_3e0091c(&uStack_68,0,0,*(undefined8 *)puVar2);
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar6 = *(long *)(*(long *)(param_1 + 0x40) + 0x48), lVar6 != 0)) {
    iVar10 = (int)uStack_68;
    iVar11 = uStack_68._4_4_;
    lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar6,uVar1,*(undefined8 *)PTR_DAT_0607da70);
    puVar4 = PTR_DAT_0607e858;
    puVar3 = PTR_DAT_0607e850;
    puVar2 = PTR_DAT_06072888;
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_80,*(long *)(lVar6 + 0x18),*(undefined8 *)PTR_DAT_0607e878);
      uStack_58 = uStack_78;
      uStack_60 = uStack_80;
      lStack_50 = lStack_70;
      do {
        do {
          uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_60,*(undefined8 *)puVar4);
          lVar6 = lStack_50;
          if ((uVar7 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_60,*(undefined8 *)puVar3);
            return (float)iVar10 / (float)iVar11;
          }
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar8 = *(long *)(lStack_50 + 0x18);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          iVar11 = *(int *)(lVar8 + 0x18) + iVar11;
        } while (*(int *)(lVar8 + 0x18) < 1);
        iVar9 = 0;
        do {
          lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar8,iVar9,*(undefined8 *)puVar2);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                            (lVar8,0);
          lVar8 = *(long *)(lVar6 + 0x18);
          iVar10 = iVar10 + (uVar5 & 1);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(lVar8 + 0x18));
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

