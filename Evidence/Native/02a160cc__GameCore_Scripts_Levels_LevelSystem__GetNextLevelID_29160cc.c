/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetNextLevelID
System_String_o* _GameCore_Scripts_Levels_LevelSystem__GetNextLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t offset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetNextLevelID
   System_String_o* _GameCore_Scripts_Levels_LevelSystem__GetNextLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t offset, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelSystem__GetNextLevelID_29160cc(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  
  puVar3 = PTR_DAT_060728f0;
  if ((bRam000000000646d8ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_06073180);
    bRam000000000646d8ad = 1;
  }
  uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  if (lVar7 == 0) goto LAB_02a163a4;
  if ((uVar6 & 1) == 0) {
    if (*(long *)(lVar7 + 0x18) == 0) goto LAB_02a163a4;
    lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18);
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
    if (lVar7 == 0) goto LAB_02a163a4;
    uVar5 = System_Collections_Generic_List_object___IndexOf_35b4530
                      (lVar7,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    iVar10 = *(int *)(lVar7 + 0x18);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (lVar7 == 0) goto LAB_02a163a4;
    uVar5 = (uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) + param_2;
    if ((int)uVar5 <= iVar10 + -1) {
      if ((*(long *)(lVar7 + 0x18) == 0) ||
         (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
      uVar8 = *(undefined8 *)PTR_DAT_0606f758;
      goto LAB_02a16394;
    }
    if ((*(long *)(lVar7 + 0x20) == 0) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    if (*(int *)(lVar7 + 0x18) == 0) {
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(*(undefined8 *)PTR_DAT_06073180,0,0);
      lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar3);
      if (((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) &&
         (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 != 0)) {
        uVar5 = *(int *)(lVar7 + 0x18) - 1;
        uVar8 = *(undefined8 *)PTR_DAT_0606f758;
        goto LAB_02a16394;
      }
      goto LAB_02a163a4;
    }
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    param_2 = *(int *)(lVar7 + 0x18);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    iVar10 = *(int *)(lVar7 + 0x18);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    uVar8 = *(undefined8 *)PTR_DAT_0606f758;
    param_2 = uVar5 - param_2;
  }
  else {
    if ((*(long *)(lVar7 + 0x20) == 0) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 == 0)) {
LAB_02a163a4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar7 + 0x18) == 0) {
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(*(undefined8 *)PTR_DAT_06073180,0,0);
      uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
      puVar3 = PTR_DAT_06071070;
      if ((uVar6 & 1) == 0) {
        if ((bRam000000000646d892 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06072918);
          FUN_028c25b8(PTR_DAT_0606e300);
          bRam000000000646d892 = 1;
        }
        puVar4 = PTR_DAT_06072918;
        puVar2 = PTR_DAT_0606e300;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = *(undefined8 *)puVar4;
        uVar9 = *(undefined8 *)puVar2;
      }
      else {
        if ((bRam000000000646d895 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06072920);
          FUN_028c25b8(PTR_DAT_0606e300);
          bRam000000000646d895 = 1;
        }
        puVar4 = PTR_DAT_06072920;
        puVar2 = PTR_DAT_0606e300;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = *(undefined8 *)puVar4;
        uVar9 = *(undefined8 *)puVar2;
      }
      if (pcRam00000000064804a8 == (code *)0x0) {
        pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
      }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*pcRam00000000064804a8)(uVar8,uVar9);
      return uVar8;
    }
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) goto LAB_02a163a4;
    lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18);
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
    if (lVar7 == 0) goto LAB_02a163a4;
    uVar5 = System_Collections_Generic_List_object___IndexOf_35b4530
                      (lVar7,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    iVar10 = *(int *)(lVar7 + 0x18);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) ||
       (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 == 0)) goto LAB_02a163a4;
    param_2 = (uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) + param_2;
    uVar8 = *(undefined8 *)PTR_DAT_0606f758;
  }
  iVar1 = 0;
  if (iVar10 != 0) {
    iVar1 = param_2 / iVar10;
  }
  uVar5 = param_2 - iVar1 * iVar10;
LAB_02a16394:
  if (*(uint *)(lVar7 + 0x18) <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,uVar5,uVar8);
  }
  lVar7 = *(long *)(lVar7 + 0x10);
  if (lVar7 != 0) {
    if (uVar5 < *(uint *)(lVar7 + 0x18)) {
      return *(undefined8 *)(lVar7 + (long)(int)uVar5 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

