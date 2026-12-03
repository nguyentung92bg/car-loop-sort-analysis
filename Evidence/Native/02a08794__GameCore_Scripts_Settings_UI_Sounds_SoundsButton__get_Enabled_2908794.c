/* IL2CPP: _GameCore.Scripts.Settings.UI.Sounds.SoundsButton$$get_Enabled
bool _GameCore_Scripts_Settings_UI_Sounds_SoundsButton__get_Enabled (_GameCore_Scripts_Settings_UI_Sounds_SoundsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.Sounds.SoundsButton$$get_Enabled
   bool _GameCore_Scripts_Settings_UI_Sounds_SoundsButton__get_Enabled
   (_GameCore_Scripts_Settings_UI_Sounds_SoundsButton_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Settings_UI_Sounds_SoundsButton__get_Enabled_2908794(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d832 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    bRam000000000646d832 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d824 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    bRam000000000646d824 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 3);
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}

