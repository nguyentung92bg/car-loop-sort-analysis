/* IL2CPP: _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* newStages, System_Collections_Generic_List_T__o* oldStages, System_Func_int__bool__o* isCollected, const MethodInfo_3217640* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.StageBasedCollections.StageBasedConfigExtensions$$KeepCollectedStages<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* newStages, System_Collections_Generic_List_T__o*
   oldStages, System_Func_int__bool__o* isCollected, const MethodInfo_3217640* method); */

void _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages___Il2CppFullySharedGenericType__3217640
               (long param_1,long param_2,long param_3,long param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long alStack_b0 [4];
  long lStack_90;
  long lStack_88;
  int *piStack_80;
  undefined8 *puStack_78;
  int iStack_6c;
  long lStack_68;
  
  alStack_b0[1] = tpidr_el0;
  lStack_68 = *(long *)(alStack_b0[1] + 0x28);
  lVar6 = *(long *)(param_4 + 0x38);
  if (lVar6 == 0) {
    FUN_028afdac(param_4);
    lVar6 = *(long *)(param_4 + 0x38);
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  uVar1 = *(ushort *)(lVar6 + 0x135);
  uVar8 = *(uint *)(lVar6 + 0xfc);
  uVar12 = (ulong)uVar8;
  if ((uVar1 & 1) == 0) {
    lVar4 = FUN_028afd50();
    lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
    uVar8 = *(uint *)(lVar4 + 0xfc);
    uVar1 = *(ushort *)(lVar6 + 0x135);
  }
  lVar4 = (long)alStack_b0 - ((ulong)(uVar8 + 0x10) + 0xf & 0x1fffffff0);
                    /* try { // try from 033176e0 to 03417707 has its CatchHandler @ 033179ec */
  lStack_90 = lVar4;
  if ((uVar1 & 1) == 0) {
    lVar6 = FUN_028afd50();
  }
  alStack_b0[3] = lVar4 - ((ulong)(*(int *)(lVar6 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  uVar9 = uVar12 + 0xf & 0x1fffffff0;
                    /* try { // try from 0331771c to 0341778b has its CatchHandler @ 033179f4 */
  puVar10 = (undefined8 *)(alStack_b0[3] - uVar9);
  puVar11 = (undefined8 *)((long)puVar10 - uVar9);
  lVar6 = (long)puVar11 - uVar9;
  lStack_88 = lVar6;
  func_0x05c86c90(lVar6,0,uVar12);
  lVar6 = lVar6 - uVar9;
  func_0x05c86c90(lVar6,0,uVar12);
  if (param_1 == 0) {
LAB_03317964:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar2 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x30))(param_1);
  if (0 < iVar2) {
    iVar2 = 0;
                    /* try { // try from 0331778c to 034177af has its CatchHandler @ 033173c0 */
    alStack_b0[2] = uVar12;
    do {
      if (param_2 == 0) goto LAB_03317964;
      iVar3 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x30))(param_2);
                    /* try { // try from 033177b0 to 034177bf has its CatchHandler @ 033179e4 */
      if (iVar3 <= iVar2) break;
      if (param_3 == 0) goto LAB_03317964;
      uVar9 = (**(code **)(param_3 + 0x18))
                        (*(undefined8 *)(param_3 + 0x40),iVar2,*(undefined8 *)(param_3 + 0x28));
                    /* try { // try from 033177d0 to 0341785f has its CatchHandler @ 033179f0 */
      puVar5 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 8);
      puStack_78 = puVar10;
      piStack_80 = &iStack_6c;
      iStack_6c = iVar2;
      if ((uVar9 & 1) == 0) {
        (*(code *)puVar5[2])(*puVar5,puVar5,param_1,&piStack_80,puVar10);
        func_0x05c86c40(lStack_88,puVar10,uVar12);
        puVar5 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 8);
                    /* try { // try from 0331787c to 0341788b has its CatchHandler @ 033179e0 */
        piStack_80 = &iStack_6c;
        puStack_78 = puVar11;
        iStack_6c = iVar2;
                    /* try { // try from 0331788c to 034178ab has its CatchHandler @ 033173c0 */
        (*(code *)puVar5[2])(*puVar5,puVar5,param_2,&piStack_80,puVar11);
        func_0x05c86c40(lVar6,puVar11,uVar12);
        lVar7 = *(long *)(param_4 + 0x38);
        lVar4 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 033178ac to 0341790b has its CatchHandler @ 033179e8 */
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50();
          lVar7 = *(long *)(param_4 + 0x38);
        }
        FUN_028c3110(lVar4,*(undefined8 *)(lVar7 + 0x20),lStack_90,lVar6,0,&piStack_80);
        lVar7 = *(long *)(param_4 + 0x38);
        iVar3 = (int)piStack_80;
        lVar4 = *(long *)(lVar7 + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50();
          lVar7 = *(long *)(param_4 + 0x38);
        }
        iStack_6c = iVar3;
        piStack_80 = &iStack_6c;
        FUN_028c3110(lVar4,*(undefined8 *)(lVar7 + 0x28),alStack_b0[3],lStack_88,&piStack_80,
                     &iStack_6c);
                    /* try { // try from 0331790c to 034179cb has its CatchHandler @ 033173c0 */
        uVar12 = alStack_b0[2];
      }
      else {
        (*(code *)puVar5[2])(*puVar5,puVar5,param_2,&piStack_80,puVar10);
        puStack_78 = puVar10;
        if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 0x10) + 0x28)) {
          puStack_78 = (undefined8 *)*puVar10;
        }
        puVar5 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18);
        piStack_80 = &iStack_6c;
        iStack_6c = iVar2;
        (*(code *)puVar5[2])(*puVar5,puVar5,param_1,&piStack_80);
      }
      iVar2 = iVar2 + 1;
      iVar3 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x30))(param_1);
    } while (iVar2 < iVar3);
  }
  if (*(long *)(alStack_b0[1] + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

