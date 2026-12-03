/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$GetLevelIDAtSequencePosition
System_String_o* _GameCore_Modules_FakeRace_FakeRacer__GetLevelIDAtSequencePosition (int32_t sequencePosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$GetLevelIDAtSequencePosition
   System_String_o* _GameCore_Modules_FakeRace_FakeRacer__GetLevelIDAtSequencePosition (int32_t
   sequencePosition, const MethodInfo* method); */

undefined8 _GameCore_Modules_FakeRace_FakeRacer__GetLevelIDAtSequencePosition_2b8c654(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar4 = PTR_DAT_060728f0;
  if ((bRam000000000646ee2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060728f0);
    bRam000000000646ee2e = 1;
  }
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar4);
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) {
    lVar7 = *(long *)(*(long *)(lVar5 + 0x18) + 0x18);
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar4);
    if ((lVar5 == 0) || (*(long *)(lVar5 + 0x20) == 0)) goto LAB_02c8c750;
    lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x18);
    if ((int)param_1 < 0) {
      if (lVar7 == 0) goto LAB_02c8c750;
    }
    else {
      if (lVar7 == 0) goto LAB_02c8c750;
      if ((int)param_1 < *(int *)(lVar7 + 0x18)) {
        uVar6 = *(undefined8 *)PTR_DAT_0606f758;
        lVar5 = lVar7;
        goto LAB_02c8c734;
      }
    }
                    /* try { // try from 02c8c704 to 02d8c78b has its CatchHandler @ 02c8c8cc */
    if (*(int *)(lVar7 + 0x18) <= (int)param_1) {
      if (lVar5 == 0) goto LAB_02c8c750;
      iVar1 = *(int *)(lVar5 + 0x18);
      if (0 < iVar1) {
        iVar3 = param_1 - *(int *)(lVar7 + 0x18);
        uVar6 = *(undefined8 *)PTR_DAT_0606f758;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar3 / iVar1;
        }
        param_1 = iVar3 - iVar2 * iVar1;
LAB_02c8c734:
        if (*(uint *)(lVar5 + 0x18) <= param_1) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,param_1,uVar6);
        }
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          if (param_1 < *(uint *)(lVar5 + 0x18)) {
            return *(undefined8 *)(lVar5 + (long)(int)param_1 * 8 + 0x20);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    return 0;
  }
LAB_02c8c750:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

