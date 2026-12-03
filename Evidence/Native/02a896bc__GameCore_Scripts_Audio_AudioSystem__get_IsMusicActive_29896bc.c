/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$get_IsMusicActive
bool _GameCore_Scripts_Audio_AudioSystem__get_IsMusicActive (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$get_IsMusicActive
   bool _GameCore_Scripts_Audio_AudioSystem__get_IsMusicActive
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method); */

undefined1 _GameCore_Scripts_Audio_AudioSystem__get_IsMusicActive_29896bc(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Audio_AudioSystem__get_MusicManager_298941c();
  if (lVar1 != 0) {
    return *(undefined1 *)(lVar1 + 0x38);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

