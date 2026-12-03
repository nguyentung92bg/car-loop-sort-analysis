/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$get_LocalEditorPath
System_String_o* _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_LocalEditorPath (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$get_LocalEditorPath
   System_String_o* _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_LocalEditorPath
   (const MethodInfo* method); */

undefined8
_GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_LocalEditorPath_2961334(void)

{
  undefined *puVar1;
  ulong uVar2;
  
  puVar1 = PTR_DAT_06075848;
  if ((bRam000000000646db59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075848);
    bRam000000000646db59 = 1;
  }
  uVar2 = System_IO_Directory__Exists_4e112ac(*(undefined8 *)puVar1,0);
  if ((uVar2 & 1) == 0) {
    System_IO_Directory__CreateDirectory_4e10b5c(*(undefined8 *)puVar1,0);
  }
  return *(undefined8 *)puVar1;
}

