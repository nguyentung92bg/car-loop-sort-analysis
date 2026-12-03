/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__PlayVFXAnimation (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__PlayVFXAnimation_28d1354
               (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],undefined4 param_4,
               long *param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d5f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d5f1 = 1;
  }
  uVar2 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_StateObject_28d050c(param_5);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 029d1320 with catch @ 029d13b8 */
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if (((uVar3 & 1) != 0) &&
     (uVar3 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_IsLastState_28d0588
                        (param_5), (uVar3 & 1) == 0)) {
    lVar4 = (**(code **)(*param_5 + 0x218))(param_5,*(undefined8 *)(*param_5 + 0x220));
    if (lVar4 != 0) {
      if (*(char *)(lVar4 + 0x28) == '\0') {
        return;
      }
      if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
         (lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                             *(undefined4 *)(lVar4 + 0x2c),0,0,0,0,0,*(undefined8 *)PTR_DAT_06071828
                            ), lVar4 != 0)) {
        lVar5 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
        lVar6 = _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_StateObject_28d050c
                          (param_5);
        if ((lVar6 != 0) &&
           ((*(long *)(lVar6 + 0x48) != 0 &&
            (UnityEngine_Transform__get_position_5873c08(*(long *)(lVar6 + 0x48),0), lVar5 != 0))))
        {
          UnityEngine_Transform__set_position_5873ca8(lVar5,0);
          lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
          if ((param_5[4] != 0) &&
             (lVar5 = UnityEngine_Component__get_transform_58657bc(param_5[4],0), lVar5 != 0)) {
            UnityEngine_Transform__get_eulerAngles_5873dc8(lVar5,0);
            uVar7 = 0;
            param_2 = param_2 * _UNK_012b5bf8;
            uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
            if (lVar4 != 0) {
              fStack_2c = param_2;
              uStack_28 = uVar7;
              uStack_24 = param_4;
              if (pcRam0000000006480e30 == (code *)0x0) {
                pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
              }
              (*pcRam0000000006480e30)(lVar4,&uStack_30);
              return;
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

