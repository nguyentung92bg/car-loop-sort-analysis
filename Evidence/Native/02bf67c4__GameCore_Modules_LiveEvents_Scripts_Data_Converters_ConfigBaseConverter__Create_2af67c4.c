/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.ConfigBaseConverter$$Create
_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter__Create (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.ConfigBaseConverter$$Create
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o*
   _GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter__Create
   (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter_o* __this,
   System_Type_o* objectType, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_Scripts_Data_Converters_ConfigBaseConverter__Create_2af67c4
               (long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646e8f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d900);
                    /* try { // try from 02bf67f0 to 02cf67f7 has its CatchHandler @ 02bf684c */
    FUN_028c25b8(PTR_DAT_0607d908);
    FUN_028c25b8(PTR_DAT_0607d910);
                    /* try { // try from 02bf6808 to 02cf6813 has its CatchHandler @ 02bf6848 */
    FUN_028c25b8(PTR_DAT_0607d918);
    FUN_028c25b8(PTR_DAT_0607d920);
    FUN_028c25b8(PTR_DAT_0607d928);
                    /* try { // try from 02bf682c to 02cf682f has its CatchHandler @ 02bf6874 */
    FUN_028c25b8(PTR_DAT_0607d930);
                    /* try { // try from 02bf6830 to 02cf6833 has its CatchHandler @ 02bf6870 */
                    /* try { // try from 02bf6834 to 02cf6837 has its CatchHandler @ 02bf686c */
                    /* try { // try from 02bf6838 to 02cf683b has its CatchHandler @ 02bf6854 */
    FUN_028c25b8(PTR_DAT_0607d938);
                    /* try { // try from 02bf683c to 02cf683f has its CatchHandler @ 02bf685c */
                    /* try { // try from 02bf6840 to 02cf6843 has its CatchHandler @ 02bf6850 */
                    /* try { // try from 02bf6844 to 02cf6847 has its CatchHandler @ 02bf6858 */
    FUN_028c25b8(PTR_DAT_0607d940);
                    /* catch() { ... } // from try @ 02bf6808 with catch @ 02bf6848
                       try { // try from 02bf6848 to 02cf68a7 has its CatchHandler @ 02bf6408 */
                    /* catch() { ... } // from try @ 02bf67f0 with catch @ 02bf684c */
    bRam000000000646e8f8 = 1;
  }
                    /* catch() { ... } // from try @ 02bf6840 with catch @ 02bf6850 */
  uVar1 = *(uint *)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 02bf6838 with catch @ 02bf6854 */
                    /* catch() { ... } // from try @ 02bf67ac with catch @ 02bf6858
                       catch() { ... } // from try @ 02bf6844 with catch @ 02bf6858 */
                    /* catch() { ... } // from try @ 02bf6794 with catch @ 02bf685c
                       catch() { ... } // from try @ 02bf683c with catch @ 02bf685c */
                    /* catch() { ... } // from try @ 02bf6664 with catch @ 02bf6860 */
                    /* catch() { ... } // from try @ 02bf65f0 with catch @ 02bf6864 */
  if ((uVar1 < 0xf) && ((0x7a4dU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
                    /* catch() { ... } // from try @ 02bf65f4 with catch @ 02bf6878 */
                    /* catch() { ... } // from try @ 02bf6644 with catch @ 02bf687c */
                    /* catch() { ... } // from try @ 02bf6668 with catch @ 02bf6880 */
                    /* catch() { ... } // from try @ 02bf667c with catch @ 02bf6884 */
                    /* catch() { ... } // from try @ 02bf66d0 with catch @ 02bf6888 */
    lVar2 = **(long **)(&UNK_05c8cff8 + (long)(int)uVar1 * 8);
                    /* catch() { ... } // from try @ 02bf66a8 with catch @ 02bf688c */
                    /* catch() { ... } // from try @ 02bf6700 with catch @ 02bf6890 */
    puVar5 = *(undefined8 **)(lVar2 + 0x38);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_028c25b8(PTR_DAT_0606ecf8);
      puVar5 = *(undefined8 **)(lVar2 + 0x38);
      if (puVar5 == (undefined8 *)0x0) {
        FUN_028afdac(lVar2);
        puVar5 = *(undefined8 **)(lVar2 + 0x38);
      }
    }
    uVar6 = *puVar5;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
    lVar3 = UnityEngine_ScriptableObject__CreateInstance_586a370(uVar6,0);
    lVar2 = *(long *)(*(long *)(lVar2 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar3,lVar2);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar2);
      }
    }
    return lVar4;
  }
                    /* catch() { ... } // from try @ 02bf660c with catch @ 02bf6868 */
                    /* catch() { ... } // from try @ 02bf6620 with catch @ 02bf686c
                       catch() { ... } // from try @ 02bf6834 with catch @ 02bf686c */
                    /* catch() { ... } // from try @ 02bf6830 with catch @ 02bf6870 */
                    /* catch() { ... } // from try @ 02bf682c with catch @ 02bf6874 */
  return 0;
}

