/* IL2CPP: <PrivateImplementationDetails>$$ComputeStringHash
uint32_t _PrivateImplementationDetails___ComputeStringHash (System_String_o* s, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: <PrivateImplementationDetails>$$ComputeStringHash
   uint32_t _PrivateImplementationDetails___ComputeStringHash (System_String_o* s, const MethodInfo*
   method); */

uint _PrivateImplementationDetails___ComputeStringHash_58e217c(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x811c9dc5;
    if (0 < *(int *)(param_1 + 0x10)) {
                    /* try { // try from 059e21a4 to 05ae21ab has its CatchHandler @ 059e240c */
      iVar3 = 0;
      do {
                    /* try { // try from 059e21b8 to 05ae21bf has its CatchHandler @ 059e2340 */
        uVar1 = System_String__get_Chars_4d33604(param_1,iVar3,0);
                    /* try { // try from 059e21c0 to 05ae2223 has its CatchHandler @ 059e200c */
        iVar3 = iVar3 + 1;
        uVar2 = (uVar2 ^ uVar1 & 0xffff) * 0x1000193;
      } while (iVar3 < *(int *)(param_1 + 0x10));
    }
  }
  return uVar2;
}

