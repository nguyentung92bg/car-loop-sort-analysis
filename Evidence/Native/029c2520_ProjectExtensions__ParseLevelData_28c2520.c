/* IL2CPP: ProjectExtensions$$ParseLevelData
_Project_Scripts_Data_LevelData_o* ProjectExtensions__ParseLevelData (System_String_o* levelString, bool fromGZip, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: ProjectExtensions$$ParseLevelData
   _Project_Scripts_Data_LevelData_o* ProjectExtensions__ParseLevelData (System_String_o*
   levelString, bool fromGZip, const MethodInfo* method); */

long ProjectExtensions__ParseLevelData_28c2520(undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646d56a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070eb8);
    FUN_028c25b8(PTR_DAT_06070ec0);
    FUN_028c25b8(PTR_DAT_06070ec8);
    FUN_028c25b8(PTR_DAT_06070ed0);
    FUN_028c25b8(PTR_DAT_06070ed8);
    FUN_028c25b8(PTR_DAT_06070ee0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_06070ef8);
    bRam000000000646d56a = 1;
  }
  puVar2 = PTR_DAT_06070ef0;
  puVar1 = PTR_DAT_06070eb8;
  if ((param_2 & 1) != 0) {
    param_1 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(param_1,0);
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar2,6);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Data_GameUnitDataConverter___ctor_2c996cc(lVar4,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_029c2804:
    uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,0);
  }
  puVar1 = PTR_DAT_06070ec0;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    _Project_Scripts_Data_GameUnitIDConverter___ctor_2c99a84(lVar4,0);
    if ((lVar4 != 0) &&
       (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
    goto LAB_029c2804;
    puVar1 = PTR_DAT_06070ec8;
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024(plVar3 + 5,lVar4);
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      _Project_Scripts_Data_GameUnitStateConverter___ctor_2c99f10(lVar4,0);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_029c2804;
      puVar1 = PTR_DAT_06070ed8;
      if (2 < *(uint *)(plVar3 + 3)) {
                    /* try { // try from 029c26cc to 02ac26f3 has its CatchHandler @ 029c26cc
                       catch() { ... } // from try @ 029c26cc with catch @ 029c26cc
                       catch() { ... } // from try @ 029c2700 with catch @ 029c26cc */
        plVar3[6] = lVar4;
        thunk_FUN_028d9024(plVar3 + 6,lVar4);
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        _Project_Scripts_Data_HolderStateConverter___ctor_2c9a648(lVar4,0);
                    /* try { // try from 029c26f4 to 02ac26ff has its CatchHandler @ 029c2700 */
                    /* catch() { ... } // from try @ 029c26f4 with catch @ 029c2700
                       try { // try from 029c2700 to 02ac271b has its CatchHandler @ 029c26cc */
        if ((lVar4 != 0) &&
           (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
        goto LAB_029c2804;
        puVar1 = PTR_DAT_06070ef8;
        if (3 < *(uint *)(plVar3 + 3)) {
          plVar3[7] = lVar4;
          thunk_FUN_028d9024(plVar3 + 7,lVar4);
          lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector2Converter___ctor_2d07c20
                    (lVar4,0);
          if ((lVar4 != 0) &&
             (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
          goto LAB_029c2804;
          puVar1 = PTR_DAT_06070ed0;
          if (4 < *(uint *)(plVar3 + 3)) {
            plVar3[8] = lVar4;
            thunk_FUN_028d9024(plVar3 + 8,lVar4);
            lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            _Project_Scripts_Data_HolderDataConverter___ctor_2c9a200(lVar4,0);
            if ((lVar4 != 0) &&
               (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
            goto LAB_029c2804;
            puVar2 = PTR_DAT_06070ee8;
            puVar1 = PTR_DAT_06070ee0;
            if (5 < *(uint *)(plVar3 + 3)) {
              plVar3[9] = lVar4;
              thunk_FUN_028d9024(plVar3 + 9,lVar4);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar4 = *(long *)puVar1;
              puVar7 = *(undefined8 **)(lVar4 + 0x38);
              if (puVar7 == (undefined8 *)0x0) {
                FUN_028c25b8(PTR_DAT_06070ee8);
                FUN_028c25b8(PTR_DAT_0606ecf8);
                puVar7 = *(undefined8 **)(lVar4 + 0x38);
                if (puVar7 == (undefined8 *)0x0) {
                  FUN_028afdac(lVar4);
                  puVar7 = *(undefined8 **)(lVar4 + 0x38);
                }
              }
              uVar8 = *puVar7;
              if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
              if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06070ee8);
              }
              lVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_4f3c8c0(param_1,uVar8,plVar3,0)
              ;
              lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
              if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
                lVar4 = FUN_028afd50(lVar4);
              }
              if (lVar5 == 0) {
                lVar6 = 0;
              }
              else {
                lVar6 = thunk_FUN_0287a254(lVar5,lVar4);
                if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2bcc(lVar5,lVar4);
                }
              }
              return lVar6;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

