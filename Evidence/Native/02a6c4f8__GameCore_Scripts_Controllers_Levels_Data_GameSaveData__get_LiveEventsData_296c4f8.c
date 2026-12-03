/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_LiveEventsData
System_String_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_LiveEventsData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e01944) */
/* WARNING: Removing unreachable block (ram,0x02e01954) */
/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_LiveEventsData
   System_String_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_LiveEventsData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_LiveEventsData_296c4f8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646dbe2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646dbe2 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
     (lVar11 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x58), lVar11 == 0)) {
    return 0;
  }
  uVar4 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                    (0);
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06070ee8);
  }
  uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(lVar11,uVar4,0);
  if ((bRam000000000646fac5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58,0);
    FUN_028c25b8(PTR_DAT_06089748);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e650);
    bRam000000000646fac5 = 1;
  }
  plVar5 = (long *)System_Text_Encoding__get_UTF8_4d53150(0);
  puVar3 = PTR_DAT_06089748;
  puVar2 = PTR_DAT_0606e650;
  puVar1 = PTR_DAT_0606da20;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = (**(code **)(*plVar5 + 600))(plVar5,uVar4,*(undefined8 *)(*plVar5 + 0x260));
  plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_IO_MemoryStream___ctor_4e02404(plVar5,0);
  plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_IO_Compression_GZipStream___ctor_5538520(plVar6,plVar5,1,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*plVar6 + 0x378))
            (plVar6,lVar11,0,*(undefined4 *)(lVar11 + 0x18),*(undefined8 *)(*plVar6 + 0x380));
  lVar8 = *plVar6;
  lVar11 = *(long *)puVar1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar11) {
        puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02e01874;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar11,0);
LAB_02e01874:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar5 + 0x3d8))(plVar5,*(undefined8 *)(*plVar5 + 0x3e0));
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = System_Convert__ToBase64String_4e3851c(uVar4,0);
  lVar8 = *plVar5;
  lVar11 = *(long *)puVar1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar11) {
        puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02e01918;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar5,lVar11,0);
LAB_02e01918:
  (*(code *)*puVar7)(plVar5,puVar7[1]);
  return uVar4;
}

