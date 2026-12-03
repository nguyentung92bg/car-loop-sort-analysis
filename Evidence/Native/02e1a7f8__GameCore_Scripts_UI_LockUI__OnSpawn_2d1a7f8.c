/* IL2CPP: _GameCore.Scripts.UI.LockUI$$OnSpawn
void _GameCore_Scripts_UI_LockUI__OnSpawn (_GameCore_Scripts_UI_LockUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.LockUI$$OnSpawn
   void _GameCore_Scripts_UI_LockUI__OnSpawn (_GameCore_Scripts_UI_LockUI_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_LockUI__OnSpawn_2d1a7f8(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if ((*(long *)(param_1 + 0x30) == 0) ||
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0), lVar2 == 0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
  lVar2 = *(long *)(param_1 + 0x30);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  if (lVar2 != 0) {
    puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localPosition_5873194(*puVar3,puVar3[1],puVar3[2],lVar2,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
    lVar2 = *(long *)(param_1 + 0x28);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar2 != 0) {
      pfVar4 = *(float **)(*(long *)puVar1 + 0xb8);
      fVar6 = pfVar4[1] * _UNK_012b5bf8;
      fVar7 = pfVar4[2] * _UNK_012b5bf8;
      fVar8 = _UNK_012b5bf8;
      uVar5 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(*pfVar4 * _UNK_012b5bf8,0,0);
      _uStack_30 = CONCAT44(fVar6,uVar5);
      fStack_28 = fVar7;
      fStack_24 = fVar8;
      if (pcRam0000000006480e30 == (code *)0x0) {
        pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
      }
      (*pcRam0000000006480e30)(lVar2,&uStack_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

