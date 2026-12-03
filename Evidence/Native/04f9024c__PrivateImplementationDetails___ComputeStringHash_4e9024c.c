/* IL2CPP: <PrivateImplementationDetails>$$ComputeStringHash
uint32_t _PrivateImplementationDetails___ComputeStringHash (System_String_o* s, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: <PrivateImplementationDetails>$$ComputeStringHash
   uint32_t _PrivateImplementationDetails___ComputeStringHash (System_String_o* s, const MethodInfo*
   method); */

uint _PrivateImplementationDetails___ComputeStringHash_4e9024c(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
                    /* try { // try from 04f90268 to 0509026b has its CatchHandler @ 04f906ec */
    uVar2 = 0x811c9dc5;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar3 = 0;
      do {
        uVar1 = System_String__get_Chars_4d33604(param_1,iVar3,0);
        iVar3 = iVar3 + 1;
                    /* try { // try from 04f902a0 to 050902ab has its CatchHandler @ 04f906e4 */
        uVar2 = (uVar2 ^ uVar1 & 0xffff) * 0x1000193;
      } while (iVar3 < *(int *)(param_1 + 0x10));
    }
  }
                    /* try { // try from 04f902bc to 05090323 has its CatchHandler @ 04f90a14 */
  return uVar2;
}

