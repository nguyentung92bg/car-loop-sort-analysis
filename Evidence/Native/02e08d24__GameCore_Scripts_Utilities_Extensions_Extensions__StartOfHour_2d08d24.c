/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfHour
System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfHour (System_DateTime_o theDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$StartOfHour
   System_DateTime_o _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfHour
   (System_DateTime_o theDate, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__StartOfHour_2d08d24(undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02e08d2c to 02f08d33 has its CatchHandler @ 02e08e5c */
                    /* try { // try from 02e08d44 to 02f08d4f has its CatchHandler @ 02e08e58 */
  uStack_38 = param_1;
  if ((bRam000000000646fb0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646fb0e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02e08d68 to 02f08d77 has its CatchHandler @ 02e08e50 */
    FUN_028c272c();
  }
  uVar2 = System_DateTime__get_Year_4e9393c(&uStack_38,0);
                    /* try { // try from 02e08d84 to 02f08d9b has its CatchHandler @ 02e08e4c */
  uVar3 = System_DateTime__get_Month_4e93658(&uStack_38,0);
  uVar4 = System_DateTime__get_Day_4e932b0(&uStack_38,0);
                    /* try { // try from 02e08d9c to 02f08d9f has its CatchHandler @ 02e08e38 */
  uVar5 = System_DateTime__get_Hour_4e93454(&uStack_38,0);
  uVar6 = System_DateTime__get_Kind_4e92fb8(&uStack_38,0);
                    /* try { // try from 02e08dc0 to 02f08dc7 has its CatchHandler @ 02e08e40 */
                    /* try { // try from 02e08dc8 to 02f08e13 has its CatchHandler @ 02e08c18 */
  uStack_28 = 0;
  System_DateTime___ctor_4e90fe4(&uStack_28,uVar2,uVar3,uVar4,uVar5,0,0,uVar6,0);
  return uStack_28;
}

