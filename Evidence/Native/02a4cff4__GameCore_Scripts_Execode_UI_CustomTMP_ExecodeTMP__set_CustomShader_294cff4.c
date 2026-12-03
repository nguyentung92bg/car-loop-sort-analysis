/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$set_CustomShader
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__set_CustomShader (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, UnityEngine_Shader_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$set_CustomShader
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__set_CustomShader
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, UnityEngine_Shader_o* value, const
   MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__set_CustomShader_294cff4
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
                    /* try { // try from 02a4cff8 to 02b4d03f has its CatchHandler @ 02a4eb68 */
  *(undefined8 *)(param_1 + 0x7c8) = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x7c8U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x7c8U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

