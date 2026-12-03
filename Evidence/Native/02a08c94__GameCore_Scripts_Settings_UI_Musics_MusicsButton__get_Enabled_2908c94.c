/* IL2CPP: _GameCore.Scripts.Settings.UI.Musics.MusicsButton$$get_Enabled
bool _GameCore_Scripts_Settings_UI_Musics_MusicsButton__get_Enabled (_GameCore_Scripts_Settings_UI_Musics_MusicsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.Musics.MusicsButton$$get_Enabled
   bool _GameCore_Scripts_Settings_UI_Musics_MusicsButton__get_Enabled
   (_GameCore_Scripts_Settings_UI_Musics_MusicsButton_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Settings_UI_Musics_MusicsButton__get_Enabled_2908c94(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d838 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    bRam000000000646d838 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d822 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    bRam000000000646d822 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 1);
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}

