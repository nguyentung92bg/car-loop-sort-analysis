/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$Decrypt
System_String_o* _GameCore_Scripts_EventTracking_AESEncryption__Decrypt (System_String_o* encryptedBase64Text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$Decrypt
   System_String_o* _GameCore_Scripts_EventTracking_AESEncryption__Decrypt (System_String_o*
   encryptedBase64Text, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_AESEncryption__Decrypt_2951e1c(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0606dd58;
  if ((bRam000000000646dacb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060750f0);
                    /* try { // try from 02a51e50 to 02b51e53 has its CatchHandler @ 02a52198 */
    FUN_028c25b8(PTR_DAT_0606dd58);
                    /* try { // try from 02a51e54 to 02b51e57 has its CatchHandler @ 02a5218c */
                    /* try { // try from 02a51e58 to 02b51e5f has its CatchHandler @ 02a521b8 */
    bRam000000000646dacb = 1;
  }
  puVar2 = PTR_DAT_060750f0;
                    /* try { // try from 02a51e60 to 02b51e63 has its CatchHandler @ 02a521b0 */
                    /* try { // try from 02a51e64 to 02b51e67 has its CatchHandler @ 02a5216c */
                    /* try { // try from 02a51e68 to 02b51e6b has its CatchHandler @ 02a52168 */
                    /* try { // try from 02a51e6c to 02b51e6f has its CatchHandler @ 02a521b0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a51e70 to 02b51e77 has its CatchHandler @ 02a521ac */
    FUN_028c272c();
  }
                    /* try { // try from 02a51e78 to 02b51e7b has its CatchHandler @ 02a521a4 */
                    /* try { // try from 02a51e7c to 02b51e7f has its CatchHandler @ 02a52150 */
  uVar3 = System_Convert__FromBase64String_4e39014(param_1,0);
                    /* try { // try from 02a51e80 to 02b51e83 has its CatchHandler @ 02a5214c */
  lVar5 = *(long *)puVar2;
                    /* try { // try from 02a51e84 to 02b51e87 has its CatchHandler @ 02a521a4 */
                    /* try { // try from 02a51e88 to 02b51e93 has its CatchHandler @ 02a521b0 */
  if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* try { // try from 02a51e94 to 02b51e9f has its CatchHandler @ 02a521b8 */
    FUN_028c272c(lVar5);
    lVar5 = *(long *)puVar2;
  }
                    /* try { // try from 02a51ea0 to 02b51eab has its CatchHandler @ 02a521a4 */
  uVar3 = _GameCore_Scripts_EventTracking_AESEncryption__Decrypt_2951edc
                    (uVar3,**(undefined8 **)(lVar5 + 0xb8));
                    /* try { // try from 02a51eac to 02b51eb7 has its CatchHandler @ 02a521ac */
  plVar4 = (long *)System_Text_Encoding__get_UTF8_4d53150(0);
                    /* try { // try from 02a51eb8 to 02b51ec7 has its CatchHandler @ 02a5150c */
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 02a51ec8 to 02b51ed3 has its CatchHandler @ 02a52148 */
                    /* WARNING: Could not recover jumptable at 0x02a51ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02a51ed4 to 02b51edf has its CatchHandler @ 02a5150c */
    (**(code **)(*plVar4 + 0x368))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x370));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

