/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$LoadLevelManifest
void _GameCore_Scripts_Levels_LevelsCollection__LoadLevelManifest (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1a0f4) */
/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$LoadLevelManifest
   void _GameCore_Scripts_Levels_LevelsCollection__LoadLevelManifest
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__LoadLevelManifest_2919e3c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar5 = PTR_DAT_06073330;
  puVar4 = PTR_DAT_06073328;
  puVar3 = PTR_DAT_060732c8;
  puVar2 = PTR_DAT_06072fd0;
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02a19fb4 with catch @ 02a19e40 */
  if ((bRam000000000646d8d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9f8);
                    /* try { // try from 02a19e98 to 02b19fb3 has its CatchHandler @ 02a1a040 */
    FUN_028c25b8(PTR_DAT_0606da00);
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06072ff0);
    FUN_028c25b8(PTR_DAT_06073328);
    FUN_028c25b8(PTR_DAT_06073338);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_06073340);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606da28);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060732c8);
    FUN_028c25b8(PTR_DAT_06073348);
    FUN_028c25b8(PTR_DAT_06073330);
    bRam000000000646d8d4 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar6,*(undefined8 *)puVar4);
  plVar9 = (long *)(param_1 + 0x38);
  *plVar9 = lVar6;
  thunk_FUN_028d9024(plVar9,lVar6);
  *(undefined1 *)(param_1 + 0x48) = 0;
  lVar6 = UnityEngine_Resources__Load_object__31ec280(*(undefined8 *)puVar5,*(undefined8 *)puVar3);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  if ((uVar7 & 1) != 0) {
    if (lVar6 == 0) goto LAB_02a1a0f0;
    uVar8 = UnityEngine_TextAsset__get_text_586b768(lVar6,0);
                    /* try { // try from 02a19fb4 to 02b1a057 has its CatchHandler @ 02a19e40 */
    uVar7 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
    if ((uVar7 & 1) == 0) {
      uVar8 = UnityEngine_TextAsset__get_text_586b768(lVar6,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar8,*(undefined8 *)PTR_DAT_06073340);
      if ((lVar6 != 0) && (*(long *)(lVar6 + 0x10) != 0)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_78,*(long *)(lVar6 + 0x10),*(undefined8 *)PTR_DAT_0606da28);
        puVar2 = PTR_DAT_06072ff0;
        puVar1 = PTR_DAT_0606da00;
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        uStack_50 = uStack_68;
                    /* catch() { ... } // from try @ 02a19e98 with catch @ 02a1a040 */
        while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_60,*(undefined8 *)puVar1), uVar8 = uStack_50,
              (uVar7 & 1) != 0) {
                    /* catch() { ... } // from try @ 02a1a1cc with catch @ 02a1a058 */
          uVar7 = System_String__IsNullOrEmpty_4d38190(uStack_50,0);
          if ((uVar7 & 1) == 0) {
            if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Collections_Generic_HashSet_object___Add_4ad4be4
                      (*plVar9,uVar8,*(undefined8 *)puVar2);
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_60,*(undefined8 *)PTR_DAT_0606d9f8);
      }
    }
  }
  if (*plVar9 != 0) {
                    /* try { // try from 02a1a0b0 to 02b1a1cb has its CatchHandler @ 02a1a258 */
    if (*(int *)(*plVar9 + 0x20) == 0) {
      *(undefined1 *)(param_1 + 0x48) = 1;
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(*(undefined8 *)PTR_DAT_06073348,0,0);
    }
    return;
  }
LAB_02a1a0f0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

