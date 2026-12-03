/* IL2CPP: <PrivateImplementationDetails>$$ComputeStringHash
uint32_t _PrivateImplementationDetails___ComputeStringHash (System_String_o* s, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: <PrivateImplementationDetails>$$ComputeStringHash
   uint32_t _PrivateImplementationDetails___ComputeStringHash (System_String_o* s, const MethodInfo*
   method); */

uint _PrivateImplementationDetails___ComputeStringHash_58c1844(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 059c1830 with catch @ 059c185c */
    uVar2 = 0x811c9dc5;
    if (0 < *(int *)(param_1 + 0x10)) {
                    /* try { // try from 059c186c to 05ac1873 has its CatchHandler @ 059c1888 */
      iVar3 = 0;
                    /* try { // try from 059c1874 to 05ac187f has its CatchHandler @ 059c0e68 */
      do {
                    /* try { // try from 059c1880 to 05ac1887 has its CatchHandler @ 059c1888 */
        uVar1 = System_String__get_Chars_4d33604(param_1,iVar3,0);
                    /* catch() { ... } // from try @ 059c1370 with catch @ 059c1888
                       catch() { ... } // from try @ 059c1410 with catch @ 059c1888
                       catch() { ... } // from try @ 059c16c8 with catch @ 059c1888
                       catch() { ... } // from try @ 059c16f8 with catch @ 059c1888
                       catch() { ... } // from try @ 059c1794 with catch @ 059c1888
                       catch() { ... } // from try @ 059c1800 with catch @ 059c1888
                       catch() { ... } // from try @ 059c186c with catch @ 059c1888
                       catch() { ... } // from try @ 059c1880 with catch @ 059c1888 */
        iVar3 = iVar3 + 1;
        uVar2 = (uVar2 ^ uVar1 & 0xffff) * 0x1000193;
      } while (iVar3 < *(int *)(param_1 + 0x10));
    }
  }
  return uVar2;
}

