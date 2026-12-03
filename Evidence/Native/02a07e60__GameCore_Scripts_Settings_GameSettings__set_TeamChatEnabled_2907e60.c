/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$set_TeamChatEnabled
void _GameCore_Scripts_Settings_GameSettings__set_TeamChatEnabled (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$set_TeamChatEnabled
   void _GameCore_Scripts_Settings_GameSettings__set_TeamChatEnabled (bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_GameSettings__set_TeamChatEnabled_2907e60(uint param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined2 auStack_24 [2];
  
  puVar2 = PTR_DAT_06072be0;
  puVar1 = PTR_DAT_0606d980;
  if ((bRam000000000646d829 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606d980);
    bRam000000000646d829 = 1;
  }
  auStack_24[0] = 0;
  System_Nullable_bool____ctor_37d1534(auStack_24,param_1 & 1,*(undefined8 *)puVar1);
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  *(undefined2 *)(*(long *)(lVar3 + 0xb8) + 7) = auStack_24[0];
  return;
}

