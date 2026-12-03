/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AvatarFramePoolObject$$OnReset
void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFramePoolObject__OnReset (_GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFramePoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AvatarFramePoolObject$$OnReset
   void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFramePoolObject__OnReset
   (_GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFramePoolObject_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFramePoolObject__OnReset_29a61f0
               (undefined8 param_1)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  float fStack_18;
  float fStack_14;
  
  if ((bRam000000000646dde8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646dde8 = 1;
  }
  plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d45d == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d45d = '\x01';
  }
  if (plVar1 != (long *)0x0) {
    if (*plVar1 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar1);
    }
  }
  fVar3 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * 0.5;
  fVar2 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * 0.5;
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetPivot_2d122d4(fVar3,fVar2,plVar1,0);
  if (plVar1 != (long *)0x0) {
    UnityEngine_RectTransform__set_anchorMin_5872bd8(fVar3,fVar2,plVar1,0);
    fStack_18 = fVar3;
    fStack_14 = fVar2;
    if (pcRam0000000006480d40 == (code *)0x0) {
      pcRam0000000006480d40 = (code *)FUN_028c257c(&UNK_01295466,0);
    }
    (*pcRam0000000006480d40)(plVar1,&fStack_18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

