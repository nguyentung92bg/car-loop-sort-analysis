/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__PlayVFXAnimation (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__PlayVFXAnimation_28e2cb8
               (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],undefined4 param_4,
               long *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((bRam000000000646d6b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071e78);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d6b4 = 1;
  }
  lVar1 = (**(code **)(*param_5 + 0x218))(param_5,*(undefined8 *)(*param_5 + 0x220));
  if (lVar1 != 0) {
    if (*(char *)(lVar1 + 0x28) == '\0') {
      return;
    }
    lVar2 = _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__get_StateObject_28e2840(param_5)
    ;
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x48) != '\0') {
        if (**(long **)(*(long *)PTR_DAT_06071e78 + 0xb8) == 0) goto LAB_029e2e54;
        param_2 = 1.0;
        _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
                  (0x3f800000,**(long **)(*(long *)PTR_DAT_06071e78 + 0xb8),0xe,0);
      }
      if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
         (lVar1 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                             *(undefined4 *)(lVar1 + 0x2c),0,0,0,0,0,*(undefined8 *)PTR_DAT_06071828
                            ), lVar1 != 0)) {
        lVar2 = UnityEngine_Component__get_transform_58657bc(lVar1,0);
        if ((param_5[6] != 0) &&
           ((lVar3 = UnityEngine_Component__get_transform_58657bc(param_5[6],0), lVar3 != 0 &&
            (UnityEngine_Transform__get_position_5873c08(lVar3,0), lVar2 != 0)))) {
          UnityEngine_Transform__set_position_5873ca8(lVar2,0);
          lVar1 = UnityEngine_Component__get_transform_58657bc(lVar1,0);
          if ((param_5[4] != 0) &&
             (lVar2 = UnityEngine_Component__get_transform_58657bc(param_5[4],0), lVar2 != 0)) {
            UnityEngine_Transform__get_eulerAngles_5873dc8(lVar2,0);
            uVar4 = 0;
            param_2 = param_2 * _UNK_012b5bf8;
            uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
            if (lVar1 != 0) {
              fStack_2c = param_2;
              uStack_28 = uVar4;
              uStack_24 = param_4;
              if (pcRam0000000006480e30 == (code *)0x0) {
                pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
              }
              (*pcRam0000000006480e30)(lVar1,&uStack_30);
              return;
            }
          }
        }
      }
    }
  }
LAB_029e2e54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

