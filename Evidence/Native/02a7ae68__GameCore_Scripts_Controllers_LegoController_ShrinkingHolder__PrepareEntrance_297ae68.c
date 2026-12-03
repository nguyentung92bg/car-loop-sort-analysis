/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$PrepareEntrance
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__PrepareEntrance (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$PrepareEntrance
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__PrepareEntrance
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__PrepareEntrance_297ae68
               (undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar1,0,0);
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  if (lVar2 != 0) {
    puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uStack_2c = puVar3[1];
    uStack_28 = puVar3[2];
    uStack_30 = *puVar3;
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(lVar2,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

