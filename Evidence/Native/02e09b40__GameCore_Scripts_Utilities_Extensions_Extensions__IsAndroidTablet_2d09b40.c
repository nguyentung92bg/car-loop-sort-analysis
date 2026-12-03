/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsAndroidTablet
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsAndroidTablet (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsAndroidTablet
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsAndroidTablet (const MethodInfo*
   method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsAndroidTablet_2d09b40(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
                    /* catch() { ... } // from try @ 02e09b18 with catch @ 02e09b40 */
                    /* try { // try from 02e09b48 to 02f09b4f has its CatchHandler @ 02e09b64 */
                    /* try { // try from 02e09b50 to 02f09b5b has its CatchHandler @ 02e09904 */
  iVar2 = UnityEngine_Screen__get_width_583d7d4(0);
                    /* try { // try from 02e09b5c to 02f09b63 has its CatchHandler @ 02e09b64 */
  fVar5 = (float)UnityEngine_Screen__get_dpi_583d824(0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e09b48 with catch @ 02e09b64
                       catch(type#2 @ 00000000) { ... } // from try @ 02e09b5c with catch @ 02e09b64
                        */
                    /* try { // try from 02e09b68 to 02f09beb has its CatchHandler @ 02e09b68
                       catch() { ... } // from try @ 02e09b68 with catch @ 02e09b68
                       catch() { ... } // from try @ 02e09c40 with catch @ 02e09b68
                       catch() { ... } // from try @ 02e09ca0 with catch @ 02e09b68
                       catch() { ... } // from try @ 02e09cfc with catch @ 02e09b68 */
  iVar3 = UnityEngine_Screen__get_height_583d7fc(0);
  fVar6 = (float)UnityEngine_Screen__get_dpi_583d824(0);
  if (_UNK_012b59ec <=
      SQRT(((float)iVar2 / fVar5) * ((float)iVar2 / fVar5) +
           ((float)iVar3 / fVar6) * ((float)iVar3 / fVar6))) {
    iVar2 = UnityEngine_Screen__get_width_583d7d4(0);
    iVar3 = UnityEngine_Screen__get_height_583d7fc(0);
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
    iVar3 = UnityEngine_Screen__get_width_583d7d4(0);
    iVar4 = UnityEngine_Screen__get_height_583d7fc(0);
    if (iVar4 <= iVar3) {
      iVar3 = iVar4;
    }
                    /* try { // try from 02e09bec to 02f09c0f has its CatchHandler @ 02e09c70 */
    bVar1 = (float)iVar2 / (float)iVar3 < _UNK_012b5bbc;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

