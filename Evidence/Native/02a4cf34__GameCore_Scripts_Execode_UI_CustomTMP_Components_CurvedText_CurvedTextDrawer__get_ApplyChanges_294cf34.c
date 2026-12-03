/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.CurvedText.CurvedTextDrawer$$get_ApplyChanges
bool _GameCore_Scripts_Execode_UI_CustomTMP_Components_CurvedText_CurvedTextDrawer__get_ApplyChanges (_GameCore_Scripts_Execode_UI_CustomTMP_Components_CurvedText_CurvedTextDrawer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Scripts.Execode.UI.CustomTMP.Components.CurvedText.CurvedTextDrawer$$get_ApplyChanges
   bool 
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_CurvedText_CurvedTextDrawer__get_ApplyChanges
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_CurvedText_CurvedTextDrawer_o* __this, const
   MethodInfo* method); */

bool _GameCore_Scripts_Execode_UI_CustomTMP_Components_CurvedText_CurvedTextDrawer__get_ApplyChanges_294cf34
               (long param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* try { // try from 02a4cf3c to 02b4cf43 has its CatchHandler @ 02a4e8b8 */
  if (*(long *)(param_1 + 0x20) == 0) {
    bVar1 = false;
  }
  else {
                    /* try { // try from 02a4cf44 to 02b4cf4b has its CatchHandler @ 02a4e910 */
    fVar5 = *(float *)(param_1 + 0x28);
    if (cRam000000000646d514 == '\0') {
                    /* try { // try from 02a4cf5c to 02b4cf63 has its CatchHandler @ 02a4e8b0 */
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
                    /* try { // try from 02a4cf70 to 02b4cf77 has its CatchHandler @ 02a4e8c8 */
    fVar3 = ABS(fVar5);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
                    /* try { // try from 02a4cf88 to 02b4cfcb has its CatchHandler @ 02a4ea88 */
    fVar4 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar2 = fVar3 * _UNK_012b5d20;
    if (fVar3 * _UNK_012b5d20 <= fVar4) {
      fVar2 = fVar4;
    }
    bVar1 = fVar2 <= ABS(0.0 - fVar5);
  }
  return bVar1;
}

