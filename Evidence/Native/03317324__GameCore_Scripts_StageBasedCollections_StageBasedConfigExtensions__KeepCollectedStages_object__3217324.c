/* IL2CPP: _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<object>
void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object_ (System_Collections_Generic_List_T__o* newStages, System_Collections_Generic_List_T__o* oldStages, System_Func_int__bool__o* isCollected, const MethodInfo_3217324* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<object>
   void 
   _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object_
   (System_Collections_Generic_List_T__o* newStages, System_Collections_Generic_List_T__o*
   oldStages, System_Func_int__bool__o* isCollected, const MethodInfo_3217324* method); */

void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__3217324
               (long param_1,long param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  
                    /* try { // try from 03317330 to 03417333 has its CatchHandler @ 03317340 */
                    /* catch() { ... } // from try @ 03317330 with catch @ 03317340 */
  if ((*(long *)(param_4 + 0x38) == 0) &&
     (FUN_028c25b8(PTR_DAT_06097020), *(long *)(param_4 + 0x38) == 0)) {
    FUN_028afdac(param_4);
  }
  puVar1 = PTR_DAT_06097020;
  if (param_1 != 0) {
    if (0 < *(int *)(param_1 + 0x18)) {
                    /* try { // try from 03317380 to 034173a7 has its CatchHandler @ 033173bc */
      iVar11 = 0;
      do {
        if (param_2 == 0) goto LAB_033174f8;
        if (*(int *)(param_2 + 0x18) <= iVar11) {
          return;
        }
        if (param_3 == 0) goto LAB_033174f8;
                    /* try { // try from 033173a8 to 034173b3 has its CatchHandler @ 03316e98 */
        uVar3 = (**(code **)(param_3 + 0x18))
                          (*(undefined8 *)(param_3 + 0x40),iVar11,*(undefined8 *)(param_3 + 0x28));
                    /* try { // try from 033173b4 to 034173bb has its CatchHandler @ 033173bc */
        uVar8 = *(undefined8 *)(*(long *)(param_4 + 0x38) + 8);
        if ((uVar3 & 1) == 0) {
          plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (param_1,iVar11,uVar8);
          plVar5 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (param_2,iVar11,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8))
          ;
          if (plVar5 == (long *)0x0) goto LAB_033174f8;
          lVar9 = *plVar5;
          lVar7 = *(long *)puVar1;
          uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar3 != 0) {
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar7) {
                puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_0331745c;
              }
              uVar3 = uVar3 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar3 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar7,0);
LAB_0331745c:
          uVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
          if (plVar4 == (long *)0x0) goto LAB_033174f8;
          lVar9 = *plVar4;
          lVar7 = *(long *)puVar1;
          uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar3 != 0) {
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar7) {
                puVar6 = (undefined8 *)(lVar9 + (long)(*piVar10 + 1) * 0x10 + 0x138);
                goto LAB_033174c0;
              }
              uVar3 = uVar3 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar3 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar4,lVar7,1);
LAB_033174c0:
          (*(code *)*puVar6)(plVar4,uVar2,puVar6[1]);
        }
        else {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 03317380 with catch @ 033173bc
                       catch(type#2 @ 00000000) { ... } // from try @ 033173b4 with catch @ 033173bc
                        */
                    /* try { // try from 033173c0 to 034176df has its CatchHandler @ 033173c0
                       catch() { ... } // from try @ 033173c0 with catch @ 033173c0
                       catch() { ... } // from try @ 0331778c with catch @ 033173c0
                       catch() { ... } // from try @ 0331788c with catch @ 033173c0
                       catch() { ... } // from try @ 0331790c with catch @ 033173c0
                       catch() { ... } // from try @ 033179d0 with catch @ 033173c0
                       catch() { ... } // from try @ 03317a84 with catch @ 033173c0 */
          uVar8 = System_Collections_Generic_List_object___get_Item_35b3520(param_2,iVar11,uVar8);
          System_Collections_Generic_List_object___set_Item_35b3574
                    (param_1,iVar11,uVar8,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x18));
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_1 + 0x18));
    }
    return;
  }
LAB_033174f8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

