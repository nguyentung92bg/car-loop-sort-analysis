/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IStylizedContentHolder$$GetStylizedLocalizedText
System_String_o* _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__GetStylizedLocalizedText (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder_o* __this, System_String_o* key, System_String_o* fallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IStylizedContentHolder$$GetStylizedLocalizedText
   System_String_o*
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__GetStylizedLocalizedText
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder_o* __this,
   System_String_o* key, System_String_o* fallback, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Interfaces_IStylizedContentHolder__GetStylizedLocalizedText_2af51dc
          (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
                    /* try { // try from 02bf51dc to 02cf51ef has its CatchHandler @ 02bf5458 */
  puVar1 = PTR_DAT_060799b8;
  if ((bRam000000000646e8ed & 1) == 0) {
                    /* try { // try from 02bf5208 to 02cf520f has its CatchHandler @ 02bf543c */
                    /* try { // try from 02bf5210 to 02cf521b has its CatchHandler @ 02bf5454 */
    FUN_028c25b8(PTR_DAT_060799b8);
    bRam000000000646e8ed = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
                    /* try { // try from 02bf523c to 02cf524f has its CatchHandler @ 02bf5464 */
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    /* try { // try from 02bf5264 to 02cf526b has its CatchHandler @ 02bf5450 */
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02bf5268;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf5268:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(long *)(lVar4 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02bf5280 to 02cf5287 has its CatchHandler @ 02bf5444 */
    uVar3 = _GameCore_Scripts_Localization_LocalizedTexts__GetLocalizedText_290e964
                      (*(long *)(lVar4 + 0x28),param_2,0);
  }
                    /* try { // try from 02bf5298 to 02cf52a3 has its CatchHandler @ 02bf5440 */
  uVar5 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  if ((uVar5 & 1) == 0) {
    param_3 = uVar3;
  }
  return param_3;
}

