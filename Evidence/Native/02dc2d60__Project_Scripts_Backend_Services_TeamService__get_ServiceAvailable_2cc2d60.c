/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_ServiceAvailable
bool _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_ServiceAvailable
   bool _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

byte _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ushort auStack_18 [2];
  ushort auStack_14 [2];
  
  if ((bRam000000000646f905 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088590);
                    /* try { // try from 02dc2d84 to 02ec2d8b has its CatchHandler @ 02dc2e04 */
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02dc2d98 to 02ec2da3 has its CatchHandler @ 02dc2e1c */
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da58);
                    /* try { // try from 02dc2dbc to 02ec2de3 has its CatchHandler @ 02dc2e24 */
    FUN_028c25b8(PTR_DAT_06088598);
    bRam000000000646f905 = 1;
  }
  auStack_14[0] = 0;
  lVar5 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(param_1);
  if (lVar5 == 0) {
                    /* catch() { ... } // from try @ 02dc2d38 with catch @ 02dc2e2c
                       catch() { ... } // from try @ 02dc331c with catch @ 02dc2e2c */
    auStack_14[0] = 0;
  }
  else {
    auStack_18[0] = 0;
                    /* try { // try from 02dc2df0 to 02ec2df3 has its CatchHandler @ 02dc2e18 */
    System_Nullable_bool____ctor_37d1534
              (auStack_18,*(undefined1 *)(lVar5 + 0x10),*(undefined8 *)PTR_DAT_0606d980);
                    /* try { // try from 02dc2df4 to 02ec2df7 has its CatchHandler @ 02dc2e20 */
                    /* try { // try from 02dc2df8 to 02ec2dfb has its CatchHandler @ 02dc2e14 */
                    /* try { // try from 02dc2dfc to 02ec2dff has its CatchHandler @ 02dc2e10 */
    auStack_14[0] = auStack_18[0];
                    /* try { // try from 02dc2e00 to 02ec2e03 has its CatchHandler @ 02dc2e1c */
    if ((auStack_18[0] & 0xff) != 0) {
                    /* catch() { ... } // from try @ 02dc2d84 with catch @ 02dc2e04 */
                    /* catch() { ... } // from try @ 02dc2d18 with catch @ 02dc2e08 */
                    /* catch() { ... } // from try @ 02dc2d58 with catch @ 02dc2e0c */
                    /* catch() { ... } // from try @ 02dc2dfc with catch @ 02dc2e10 */
                    /* catch() { ... } // from try @ 02dc2df8 with catch @ 02dc2e14 */
      bVar3 = System_Nullable_bool___get_Value_37d1550(auStack_14,*(undefined8 *)PTR_DAT_0606da58);
                    /* catch() { ... } // from try @ 02dc2df0 with catch @ 02dc2e18 */
                    /* catch() { ... } // from try @ 02dc2d98 with catch @ 02dc2e1c
                       catch() { ... } // from try @ 02dc2e00 with catch @ 02dc2e1c */
                    /* catch() { ... } // from try @ 02dc2ce4 with catch @ 02dc2e20
                       catch() { ... } // from try @ 02dc2df4 with catch @ 02dc2e20 */
                    /* catch() { ... } // from try @ 02dc2dbc with catch @ 02dc2e24 */
      _Project_Scripts_Backend_Services_TeamService__set_ServiceAvailable_2cc6928(param_1,bVar3 & 1)
      ;
                    /* catch() { ... } // from try @ 02dc2c8c with catch @ 02dc2e28 */
      goto LAB_02dc2e98;
    }
  }
  puVar2 = PTR_DAT_06088598;
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  if ((uVar6 & 1) == 0) {
    bVar3 = 0;
  }
  else {
                    /* try { // try from 02dc2e64 to 02ec2e67 has its CatchHandler @ 02dc350c */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02dc2e70 to 02ec2e87 has its CatchHandler @ 02dc3510 */
    iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum__316f718
                      (*(undefined8 *)puVar2,0,*(undefined8 *)PTR_DAT_06088590);
    bVar3 = iVar4 != 4;
                    /* try { // try from 02dc2e8c to 02ec2e97 has its CatchHandler @ 02dc3514 */
  }
LAB_02dc2e98:
  return bVar3 & 1;
}

