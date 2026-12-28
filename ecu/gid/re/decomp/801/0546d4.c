// FUN_ram_000546d4 @ ram:000546d4  (96 bytes)

int FUN_ram_000546d4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  while (((iVar2 = -1, param_3 <= param_2 && (iVar1 = FUN_ram_0005461a(param_1,param_2), iVar1 != 0)
          ) && (iVar1 = FUN_ram_0005466c(param_1,param_2), iVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + -1;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000546d4  addi -0x14,sp,sp
ram:000546d8  st.w lp,0x10[sp]
ram:000546dc  st.w r26,0xc[sp]
ram:000546e0  st.w r27,0x8[sp]
ram:000546e4  st.w r28,0x4[sp]
ram:000546e8  st.w r29,0x0[sp]
ram:000546ec  mov r6,r27
ram:000546ee  mov r8,r26
ram:000546f0  mov -0x1,r28
ram:000546f2  mov r7,r29
ram:000546f4  br 0x00054714
ram:000546f6  LAB_ram_000546f6: mov r27,r6
ram:000546f8  mov r29,r7
ram:000546fa  jarl 0x0005461a,lp
ram:000546fe  cmp r0,r10
ram:00054700  be 0x00054718
ram:00054702  mov r27,r6
ram:00054704  mov r29,r7
ram:00054706  jarl 0x0005466c,lp
ram:0005470a  cmp r0,r10
ram:0005470c  be 0x00054712
ram:0005470e  mov r29,r28
ram:00054710  br 0x00054718
ram:00054712  LAB_ram_00054712: add -0x1,r29
ram:00054714  LAB_ram_00054714: cmp r26,r29
ram:00054716  bge 0x000546f6
ram:00054718  LAB_ram_00054718: mov r28,r10
ram:0005471a  ld.w 0xc[sp],r26
ram:0005471e  ld.w 0x8[sp],r27
ram:00054722  ld.w 0x4[sp],r28
ram:00054726  ld.w 0x0[sp],r29
ram:0005472a  ld.w 0x10[sp],lp
ram:0005472e  addi 0x14,sp,sp
ram:00054732  jmp [lp]
*/
