// FUN_ram_0006a7f2 @ ram:0006a7f2  (76 bytes)

uint FUN_ram_0006a7f2(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0006a736(param_1,param_2,param_3);
  if (uVar1 != 0) {
    FUN_ram_0003a638(0xa1,0,0);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0006a7f2  add -0x8,sp
ram:0006a7f4  st.w lp,0x4[sp]
ram:0006a7f8  st.w r29,0x0[sp]
ram:0006a7fc  mov r6,r10
ram:0006a7fe  zxh r10
ram:0006a800  mov r7,r12
ram:0006a802  mov r8,r11
ram:0006a804  zxh r11
ram:0006a806  mov r10,r17
ram:0006a808  mov r17,r6
ram:0006a80a  mov r12,r7
ram:0006a80c  mov r11,r16
ram:0006a80e  mov r16,r8
ram:0006a810  jarl 0x0006a736,lp
ram:0006a814  mov r10,r11
ram:0006a816  mov r11,r29
ram:0006a818  mov r29,r15
ram:0006a81a  cmp r0,r15
ram:0006a81c  be 0x0006a82a
ram:0006a81e  movea 0xa1,r0,r6
ram:0006a822  mov 0x0,r7
ram:0006a824  mov 0x0,r8
ram:0006a826  jarl 0x0003a638,lp
ram:0006a82a  LAB_ram_0006a82a: mov r29,r14
ram:0006a82c  mov r14,r11
ram:0006a82e  zxb r11
ram:0006a830  mov r11,r10
ram:0006a832  ld.w 0x4[sp],lp
ram:0006a836  ld.w 0x0[sp],r29
ram:0006a83a  add 0x8,sp
ram:0006a83c  jmp [lp]
*/
