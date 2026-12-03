/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$PlayRopeReveal
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayRopeReveal (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$PlayRopeReveal
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayRopeReveal
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayRopeReveal_28d35b8
               (undefined8 param_1,long param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lStack_28;
  
  if ((bRam000000000646d60b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06071948);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071770);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060718e0);
    bRam000000000646d60b = 1;
  }
  lStack_28 = 0;
  if (param_2 == 0) goto LAB_029d378c;
  uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                    (param_2,&lStack_28,*(undefined8 *)PTR_DAT_06071948);
  if ((uVar2 & 1) == 0) goto LAB_029d3690;
  if (lStack_28 == 0) goto LAB_029d378c;
  plVar4 = *(long **)(lStack_28 + 0x20);
  if (plVar4 == (long *)0x0) {
LAB_029d3690:
    lVar5 = 0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071770 + 0x130);
    if ((*(byte *)(*plVar4 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071770))
    goto LAB_029d3690;
    lVar5 = plVar4[10];
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
  if ((uVar2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = DG_Tweening_DOTween__IsTweening_2d4d0f8(lVar5,0,0);
    if ((uVar2 & 1) == 0) {
      if (lVar5 == 0) {
LAB_029d378c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar6 = UnityEngine_Transform__get_localScale_58742e8(lVar5,0);
      UnityEngine_Transform__get_localScale_58742e8(lVar5,0);
      UnityEngine_Transform__set_localScale_5874388(uVar6,0,lVar5,0);
      uVar6 = DG_Tweening_ShortcutExtensions__DOScaleY_2d58484(0x3f800000,_UNK_012b5f58,lVar5,0);
      uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar6,0xb,*(undefined8 *)PTR_DAT_06071670);
      uVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0);
      DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                (uVar6,uVar3,*(undefined8 *)PTR_DAT_060718e0);
    }
  }
  return;
}

