/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$FillWithFallbackCards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__FillWithFallbackCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_Collections_Generic_List_string__o* pulledCards, int32_t cardCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$FillWithFallbackCards
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__FillWithFallbackCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   System_Collections_Generic_List_string__o* pulledCards, int32_t cardCount, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__FillWithFallbackCards_2b391c4
               (long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000646eb4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ed68);
    FUN_028c25b8(PTR_DAT_0607ed70);
    FUN_028c25b8(PTR_DAT_0607ed78);
    FUN_028c25b8(PTR_DAT_0607ed80);
    FUN_028c25b8(PTR_DAT_0607ed88);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606f658);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_06078108);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646eb4d = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (param_2 != 0) {
    if (param_3 <= *(int *)(param_2 + 0x18)) {
      return;
    }
    lVar11 = *(long *)(param_1 + 0x38);
    if (lVar11 != 0) {
      iVar1 = *(int *)(lVar11 + 0x18);
      *(undefined4 *)(lVar11 + 0x18) = 0;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar11 + 0x10),0,iVar1,0);
      }
      if ((*(long *)(param_1 + 0x20) != 0) &&
         (lVar11 = System_Collections_Generic_Dictionary_object__object___get_Keys_474dc5c
                             (*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_0607ed68),
         puVar6 = PTR_DAT_06078108, puVar4 = PTR_DAT_0606f758, puVar3 = PTR_DAT_0606def8,
         lVar11 != 0)) {
        System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator_3496b3c
                  (&uStack_88,lVar11,*(undefined8 *)PTR_DAT_0607ed88);
        puVar7 = PTR_DAT_0607ed78;
        puVar5 = PTR_DAT_06073170;
        uStack_68 = uStack_80;
        uStack_70 = uStack_88;
        uStack_60 = uStack_78;
        while (uVar9 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext_48af7b8
                                 (&uStack_70,*(undefined8 *)puVar7), uVar10 = uStack_60,
              (uVar9 & 1) != 0) {
          uVar9 = System_Collections_Generic_List_object___Contains_35b3b80
                            (param_2,uStack_60,*(undefined8 *)puVar5);
          if ((uVar9 & 1) == 0) {
            lVar11 = *(long *)(param_1 + 0x38);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar12 = *(long *)(lVar11 + 0x10);
            lVar14 = *(long *)puVar3;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (uVar2 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar2 + 1;
              puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20);
              *puVar13 = uVar10;
              thunk_FUN_028d9024(puVar13,uVar10);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar11,uVar10,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose_48af7b4
                  (&uStack_70,*(undefined8 *)PTR_DAT_0607ed70);
        while( true ) {
          if (param_3 <= *(int *)(param_2 + 0x18)) {
            return;
          }
          lVar11 = *(long *)(param_1 + 0x38);
          if (lVar11 == 0) break;
          if (*(int *)(lVar11 + 0x18) < 1) {
            return;
          }
          if (lVar11 == 0) break;
          uVar8 = UnityEngine_Random__Range_58631a8(0,*(undefined4 *)(lVar11 + 0x18),0);
          if (*(long *)(param_1 + 0x38) == 0) break;
          uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(param_1 + 0x38),uVar8,*(undefined8 *)puVar4);
          lVar11 = *(long *)(param_2 + 0x10);
          lVar12 = *(long *)puVar3;
          *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
          if (lVar11 == 0) break;
          uVar2 = *(uint *)(param_2 + 0x18);
          if (uVar2 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(param_2 + 0x18) = uVar2 + 1;
            *(undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
            thunk_FUN_028d9024();
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (param_2,uVar10,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
          if (*(long *)(param_1 + 0x38) == 0) break;
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (*(long *)(param_1 + 0x38),uVar8,*(undefined8 *)puVar6);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

