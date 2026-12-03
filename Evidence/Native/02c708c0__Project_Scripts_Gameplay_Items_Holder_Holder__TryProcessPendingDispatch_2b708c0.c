/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryProcessPendingDispatch
void _Project_Scripts_Gameplay_Items_Holder_Holder__TryProcessPendingDispatch (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryProcessPendingDispatch
   void _Project_Scripts_Gameplay_Items_Holder_Holder__TryProcessPendingDispatch
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__TryProcessPendingDispatch_2b708c0(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_24;
  
  puVar5 = PTR_DAT_060718c8;
  puVar3 = PTR_DAT_060711c8;
                    /* try { // try from 02c708d8 to 02d7097f has its CatchHandler @ 02c70db4 */
  if ((bRam000000000646ed13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073400);
    FUN_028c25b8(PTR_DAT_060736d0);
    FUN_028c25b8(PTR_DAT_06079fb8);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060722d0);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ed13 = 1;
  }
  puVar4 = PTR_DAT_060718a8;
  uStack_24 = *(undefined4 *)(param_1 + 0x50);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_24);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
                    /* try { // try from 02c7098c to 02d70a0b has its CatchHandler @ 02c70dbc */
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,4,*(undefined8 *)puVar4);
  if ((uVar7 & 1) == 0) {
    lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968();
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x80) == 0)) {
LAB_02c70ab0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(lVar8 + 0x80),param_1,*(undefined8 *)PTR_DAT_060736d0);
    if ((uVar7 & 1) == 0) {
      if (*(long *)(param_1 + 0xa0) == 0) goto LAB_02c70ab0;
      iVar2 = *(int *)(*(long *)(param_1 + 0xa0) + 0x18);
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x98) = iVar2;
        uVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsDispatchable_2b70ab4(param_1);
        if ((uVar7 & 1) != 0) {
          uVar1 = *(uint *)(param_1 + 0x50) & 0xffffffef;
          if (uVar1 != *(uint *)(param_1 + 0x50)) {
            lVar8 = *(long *)(param_1 + 0x58);
            *(uint *)(param_1 + 0x50) = uVar1;
            if (lVar8 != 0) {
              (**(code **)(lVar8 + 0x18))
                        (*(undefined8 *)(lVar8 + 0x40),uVar1,*(undefined8 *)(lVar8 + 0x28));
            }
          }
          uVar9 = *(undefined8 *)(param_1 + 0xa0);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060722d0);
                    /* try { // try from 02c70a2c to 02d70a2f has its CatchHandler @ 02c70ce4 */
                    /* try { // try from 02c70a34 to 02d70a3b has its CatchHandler @ 02c70d94 */
          System_Collections_Generic_List_object____ctor_35b30e4
                    (uVar6,uVar9,*(undefined8 *)PTR_DAT_06079fb8);
                    /* try { // try from 02c70a3c to 02d70a7b has its CatchHandler @ 02c6f254 */
          lVar8 = *(long *)(param_1 + 0xa0);
          if (lVar8 != 0) {
            iVar2 = *(int *)(lVar8 + 0x18);
            *(undefined4 *)(lVar8 + 0x18) = 0;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (0 < iVar2) {
              System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar2,0);
            }
            *(undefined4 *)(param_1 + 0x98) = 0;
            lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968
                              ();
            if (lVar8 != 0) {
                    /* try { // try from 02c70a7c to 02d70a83 has its CatchHandler @ 02c70cd4 */
              _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveDispatchResponseHolder_2921edc
                        (lVar8,param_1,0);
              lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968
                                ();
              if (lVar8 != 0) {
                _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddDispatchHolder_2921f34
                          (lVar8,param_1,0);
                    /* try { // try from 02c70a94 to 02d70a9f has its CatchHandler @ 02c70cc0 */
                _Project_Scripts_Gameplay_Items_Holder_Holder__DispatchPiecesInternal_2b70c80
                          (param_1,uVar6);
                return;
              }
            }
          }
          goto LAB_02c70ab0;
        }
      }
    }
  }
  return;
}

