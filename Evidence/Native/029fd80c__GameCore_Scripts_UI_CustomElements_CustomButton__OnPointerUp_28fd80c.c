/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$OnPointerUp
void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerUp (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$OnPointerUp
   void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerUp
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this,
   UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerUp_28fd80c
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  if ((bRam000000000646d7b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d7b3 = 1;
  }
  puVar5 = PTR_DAT_060725e8;
  puVar4 = PTR_DAT_0606d8f8;
  if ((*(char *)(param_1 + 0xd8) != '\0') && (*(char *)(param_1 + 0x118) == '\0')) {
    _GameCore_Scripts_UI_CustomElements_CustomButton__ClickEffect_28fd750(param_1,0);
  }
  UnityEngine_UI_Selectable__OnPointerUp_5ac9634(param_1,param_2,0);
                    /* try { // try from 029fd888 to 02afd8a3 has its CatchHandler @ 029fd8ec */
  uVar10 = **(undefined8 **)(*(long *)puVar5 + 0xb8);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 029fd8ac to 02afd8b3 has its CatchHandler @ 029fd8e8 */
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 029fd8b4 to 02afd8f3 has its CatchHandler @ 029fd804 */
    lVar9 = **(long **)(*(long *)puVar5 + 0xb8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar6 = UnityEngine_Object__GetInstanceID_586c12c(lVar9,0);
    iVar7 = UnityEngine_Object__GetInstanceID_586c12c(param_1,0);
    puVar4 = PTR_DAT_0606d8f8;
    if (iVar6 == iVar7) {
      if ((bRam000000000646fba0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060725e8,0);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646fba0 = 1;
      }
      puVar5 = PTR_DAT_060725e8;
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = UnityEngine_Object__op_Implicit_586c418(0,0);
      if ((uVar8 & 1) == 0) {
        **(undefined8 **)(*(long *)puVar5 + 0xb8) = 0;
        lVar9 = *(long *)puVar5;
      }
      else {
        **(undefined8 **)(*(long *)puVar5 + 0xb8) = 0;
        lVar9 = *(long *)puVar5;
      }
      uVar8 = *(ulong *)(lVar9 + 0xb8);
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)((uVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << (uVar8 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* try { // try from 029fd8fc to 02afd907 has its CatchHandler @ 029fd804 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029fd8f4 with catch @ 029fd904
                        */
  return;
}

