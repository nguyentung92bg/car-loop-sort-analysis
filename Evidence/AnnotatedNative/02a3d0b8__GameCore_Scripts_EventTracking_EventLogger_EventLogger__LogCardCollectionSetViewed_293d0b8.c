/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionSetViewed
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionSetViewed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCardCollectionSetViewed
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionSetViewed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionSetViewed_293d0b8
               (undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  int iVar15;
  undefined4 uStack_64;
  
  puVar3 = PTR_DAT_060743a8;
  puVar2 = PTR_DAT_06073f20;
  if ((bRam000000000646d9dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073f20);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060743b0);
    FUN_028c25b8(PTR_DAT_060743a8);
    FUN_028c25b8(PTR_DAT_060743b8 /* "collection_set_viewed" */);
    FUN_028c25b8(PTR_DAT_060743c0 /* "card-" */);
    bRam000000000646d9dd = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass105_0___ctor_295ca74
            (lVar7,0);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  Newtonsoft_Json_Linq_JObject___ctor_4f9639c(lVar8,0);
  if (lVar7 != 0) {
    plVar14 = (long *)(lVar7 + 0x10);
    *plVar14 = lVar8;
    thunk_FUN_028d9024(plVar14,lVar8);
    puVar6 = PTR_DAT_060743c0 /* "card-" */;
    puVar5 = PTR_DAT_06073f28;
    puVar4 = PTR_DAT_06072888;
    puVar3 = PTR_DAT_060711c8;
    puVar2 = PTR_DAT_0606e950;
    if ((param_2 != 0) && (lVar8 = *(long *)(param_2 + 0x18), lVar8 != 0)) {
      iVar15 = 0;
      while( true ) {
        if (*(int *)(lVar8 + 0x18) <= iVar15) {
          uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074288);
          System_Action_object____ctor_3688f8c(uVar12,lVar7,*(undefined8 *)PTR_DAT_060743b0,0);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollection_293c278
                    (param_1,*(undefined8 *)PTR_DAT_060743b8 /* "collection_set_viewed" */,uVar12);
          return;
        }
        lVar8 = *plVar14;
        plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
        if (plVar9 == (long *)0x0) break;
        lVar10 = *(long *)puVar6;
        if (lVar10 == 0) {
          lVar10 = 0;
        }
        else {
          lVar10 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar9 + 0x40));
          if (lVar10 == 0) goto LAB_02a3d3c0;
          lVar10 = *(long *)puVar6;
        }
        if ((int)plVar9[3] == 0) {
LAB_02a3d3bc:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar9[4] = lVar10;
        thunk_FUN_028d9024();
        if ((*(long *)(param_2 + 0x18) == 0) ||
           (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_2 + 0x18),iVar15,*(undefined8 *)puVar4), lVar10 == 0
           )) break;
        uStack_64 = *(undefined4 *)(lVar10 + 0x2c);
        lVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_64);
        if ((lVar10 != 0) &&
           (lVar11 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_02a3d3c0:
          uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar12,0);
        }
        if (*(uint *)(plVar9 + 3) < 2) goto LAB_02a3d3bc;
        plVar9[5] = lVar10;
        thunk_FUN_028d9024(plVar9 + 5,lVar10);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar9,0);
        if ((*(long *)(param_2 + 0x18) == 0) ||
           (lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_2 + 0x18),iVar15,*(undefined8 *)puVar4), lVar10 == 0
           )) break;
        uVar1 = *(undefined4 *)(lVar10 + 0x20);
        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar5);
        }
        uVar13 = Newtonsoft_Json_Linq_JToken__op_Implicit_4fa1914(uVar1,0);
        if (lVar8 == 0) break;
        Newtonsoft_Json_Linq_JObject__set_Item_4f983a0(lVar8,uVar12,uVar13,0);
        lVar8 = *(long *)(param_2 + 0x18);
        iVar15 = iVar15 + 1;
        if (lVar8 == 0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

