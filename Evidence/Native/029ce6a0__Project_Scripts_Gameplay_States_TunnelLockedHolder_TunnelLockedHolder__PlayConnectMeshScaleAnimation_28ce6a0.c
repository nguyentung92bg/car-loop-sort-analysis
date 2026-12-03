/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$PlayConnectMeshScaleAnimation
void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__PlayConnectMeshScaleAnimation (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolder$$PlayConnectMeshScaleAnimation
   void 
   _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__PlayConnectMeshScaleAnimation
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* __this, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__PlayConnectMeshScaleAnimation_28ce6a0
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4)

{
  float fVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  if ((bRam000000000646d5ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646d5ca = 1;
  }
  if (((*(long *)(param_4 + 0x30) != 0) &&
      (lVar3 = *(long *)(*(long *)(param_4 + 0x30) + 0x70), lVar3 != 0)) &&
     (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 != 0)) {
    uVar7 = UnityEngine_Transform__get_localScale_58742e8(lVar3,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(lVar3,0,0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localScale_5874388(*puVar6,puVar6[1],puVar6[2],lVar3,0);
    lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0);
    puVar2 = PTR_DAT_06071670;
    if (lVar4 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
      lVar3 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                        (uVar7,param_2,param_3,_UNK_012b5b78,lVar3,0);
      uVar7 = *(undefined8 *)puVar2;
      if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar3 + 0xb4) = 6;
        uVar5 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(6,0,uVar7);
        if ((uVar5 & 1) != 0) {
          fVar1 = -2.1474836e+09;
          if (*(float *)(lVar3 + 0xc0) != INFINITY) {
            fVar1 = (float)(int)*(float *)(lVar3 + 0xc0);
          }
          *(float *)(lVar3 + 0xc0) = fVar1;
        }
        *(undefined8 *)(lVar3 + 0xb8) = 0;
        thunk_FUN_028d9024((undefined8 *)(lVar3 + 0xb8),0);
      }
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

