/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$get_CustomSettings
_GameCore_Scripts_CustomGameSettings_CustomGameSettings_Settings_o* _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_CustomSettings (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$get_CustomSettings
   _GameCore_Scripts_CustomGameSettings_CustomGameSettings_Settings_o*
   _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_CustomSettings (const MethodInfo*
   method); */

long _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_CustomSettings_2961390(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06075850;
  if ((bRam000000000646db5a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075850);
    FUN_028c25b8(PTR_DAT_06075858);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06075320);
    FUN_028c25b8(PTR_DAT_06075860);
    bRam000000000646db5a = 1;
  }
  puVar1 = PTR_DAT_06075320;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06075860;
  uVar4 = _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_LocalEditorPath_2961334();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = System_IO_Path__Combine_4e40930(uVar4,*(undefined8 *)puVar3,0);
  lVar7 = *(long *)puVar2;
  lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
  if (lVar8 == 0) {
    uVar5 = System_IO_File__Exists_4e0531c(uVar4,0);
    if ((uVar5 & 1) == 0) {
      lVar8 = *(long *)puVar2;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar2;
      }
      lVar8 = **(long **)(lVar8 + 0xb8);
    }
    else {
      uVar4 = System_IO_File__ReadAllText_4e12c54(uVar4,0);
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ee8);
      }
      lVar8 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar4,*(undefined8 *)PTR_DAT_06075858);
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c(lVar7);
        lVar7 = *(long *)puVar2;
      }
      plVar6 = (long *)(*(long *)(lVar7 + 0xb8) + 8);
      *plVar6 = lVar8;
      thunk_FUN_028d9024(plVar6,lVar8);
    }
  }
  else if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c(lVar7);
    lVar8 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
  }
  return lVar8;
}

