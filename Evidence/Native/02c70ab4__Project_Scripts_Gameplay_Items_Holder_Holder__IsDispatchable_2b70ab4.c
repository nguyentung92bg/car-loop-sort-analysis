/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsDispatchable
bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsDispatchable (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t pieceCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsDispatchable
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsDispatchable
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t pieceCount, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsDispatchable_2b70ab4(long param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
                    /* try { // try from 02c70ab8 to 02d70abf has its CatchHandler @ 02c70cd0 */
                    /* try { // try from 02c70ad0 to 02d70adb has its CatchHandler @ 02c70cbc */
  if ((bRam000000000646ed1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ffb8);
    FUN_028c25b8(PTR_DAT_0607ffc0);
                    /* try { // try from 02c70af4 to 02d70afb has its CatchHandler @ 02c70ccc */
    FUN_028c25b8(PTR_DAT_0607ffc8);
    FUN_028c25b8(PTR_DAT_060734e0);
                    /* try { // try from 02c70b0c to 02d70b17 has its CatchHandler @ 02c70cb8 */
    FUN_028c25b8(PTR_DAT_06073710);
    FUN_028c25b8(PTR_DAT_06071610);
    bRam000000000646ed1a = 1;
  }
  if (param_2 < 1) {
    return true;
  }
                    /* try { // try from 02c70b30 to 02d70b37 has its CatchHandler @ 02c70cc8 */
  lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineElementsManager_2b6c968();
  puVar4 = PTR_DAT_0607ffc8;
  puVar3 = PTR_DAT_0607ffb8;
  puVar2 = PTR_DAT_06071610;
  if (lVar8 != 0) {
    uVar10 = *(undefined8 *)(lVar8 + 0x80);
                    /* try { // try from 02c70b48 to 02d70b53 has its CatchHandler @ 02c70cb4 */
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073710);
                    /* try { // try from 02c70b6c to 02d70b73 has its CatchHandler @ 02c70cc4 */
    System_Collections_Generic_List_object____ctor_35b30e4(lVar8,uVar10,*(undefined8 *)puVar4);
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c70b84 to 02d70b8f has its CatchHandler @ 02c70cb0 */
    System_Predicate_object____ctor_3873ed0(uVar10,param_1,*(undefined8 *)puVar3,0);
    if (lVar8 != 0) {
                    /* try { // try from 02c70ba8 to 02d70baf has its CatchHandler @ 02c70cac */
      System_Collections_Generic_List_object___RemoveAll_35b4fdc
                (lVar8,uVar10,*(undefined8 *)PTR_DAT_0607ffc0);
      if (*(int *)(lVar8 + 0x18) == 0) {
        return true;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x88);
      lVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
      if (lVar9 != 0) {
                    /* try { // try from 02c70bc0 to 02d70bcb has its CatchHandler @ 02c70ca8 */
        iVar7 = *(int *)(lVar9 + 0x34);
        if (iVar7 < 1) {
          return false;
        }
        iVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__FindNearestDispatchCell_2b71aa0
                          (param_1,uVar1,1,iVar7,lVar8);
                    /* try { // try from 02c70be4 to 02d70beb has its CatchHandler @ 02c70ca4 */
                    /* try { // try from 02c70bfc to 02d70c07 has its CatchHandler @ 02c70ca0 */
        iVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__FindNearestDispatchCell_2b71aa0
                          (param_1,uVar1,0xffffffff,iVar7,lVar8);
        if (iVar5 < 0) {
          iVar5 = 0x7fffffff;
        }
        else {
          iVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__CountEmptyCellsInRange_2b71d14
                            (param_1,uVar1,iVar5,iVar7);
                    /* try { // try from 02c70c20 to 02d70c27 has its CatchHandler @ 02c70c9c */
        }
                    /* try { // try from 02c70c48 to 02d70c4b has its CatchHandler @ 02c70d90 */
        if (iVar6 < 0) {
                    /* try { // try from 02c70c4c to 02d70c4f has its CatchHandler @ 02c70d8c */
          iVar7 = 0x7fffffff;
        }
        else {
          iVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__CountEmptyCellsInRange_2b71d14
                            (param_1,iVar6,uVar1,iVar7);
                    /* try { // try from 02c70c38 to 02d70c43 has its CatchHandler @ 02c70c98 */
        }
                    /* try { // try from 02c70c50 to 02d70c53 has its CatchHandler @ 02c70d84 */
                    /* try { // try from 02c70c54 to 02d70c57 has its CatchHandler @ 02c70d7c */
        if (param_2 <= iVar5) {
                    /* try { // try from 02c70c60 to 02d70c63 has its CatchHandler @ 02c70d68 */
                    /* try { // try from 02c70c64 to 02d70c67 has its CatchHandler @ 02c70d5c */
          return param_2 <= iVar7;
        }
                    /* try { // try from 02c70c68 to 02d70c6b has its CatchHandler @ 02c70d58 */
                    /* try { // try from 02c70c6c to 02d70c6f has its CatchHandler @ 02c70d50 */
                    /* try { // try from 02c70c70 to 02d70c73 has its CatchHandler @ 02c70d4c */
                    /* try { // try from 02c70c74 to 02d70c77 has its CatchHandler @ 02c70d44 */
                    /* try { // try from 02c70c78 to 02d70c7b has its CatchHandler @ 02c70d3c */
        return false;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c70c7c to 02d70c7f has its CatchHandler @ 02c70d30 */
  FUN_028c284c();
}

