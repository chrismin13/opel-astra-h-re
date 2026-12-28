// FUN_ram_0005dafc @ ram:0005dafc  (94 bytes)

uint FUN_ram_0005dafc(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0005d3da(param_1 + 0xd8,param_2,param_3,param_4,4,1);
  if (uVar1 == 0) {
    if (*(char *)(param_1 + 0xd8) != '\0') {
      *(undefined1 *)(param_1 + 0x6a) = 0;
      *(undefined1 *)(param_1 + 0x69) = 1;
    }
  }
  else {
    FUN_ram_0005dac6(param_1);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0005dafc  addi -0x14,sp,sp
ram:0005db00  st.w lp,0x10[sp]
ram:0005db04  st.w r28,0xc[sp]
ram:0005db08  st.w r29,0x8[sp]
ram:0005db0c  mov r6,r29
ram:0005db0e  zxh r8
ram:0005db10  movea 0xd8,r29,r6
ram:0005db14  mov 0x4,r16
ram:0005db16  st.w r16,0x0[sp]
ram:0005db1a  mov 0x1,r15
ram:0005db1c  st.w r15,0x4[sp]
ram:0005db20  jarl 0x0005d3da,lp
ram:0005db24  mov r10,r28
ram:0005db26  cmp r0,r28
ram:0005db28  be 0x0005db32
ram:0005db2a  mov r29,r6
ram:0005db2c  jarl 0x0005dac6,lp
ram:0005db30  br 0x0005db44
ram:0005db32  LAB_ram_0005db32: ld.bu 0xd8[r29],r13
ram:0005db36  cmp r0,r13
ram:0005db38  be 0x0005db44
ram:0005db3a  st.b r0,0x6a[r29]
ram:0005db3e  mov 0x1,r12
ram:0005db40  st.b r12,0x69[r29]
ram:0005db44  LAB_ram_0005db44: ld.w 0x8[sp],r29
ram:0005db48  ld.w 0x10[sp],lp
ram:0005db4c  mov r28,r10
ram:0005db4e  ld.w 0xc[sp],r28
ram:0005db52  zxb r10
ram:0005db54  addi 0x14,sp,sp
ram:0005db58  jmp [lp]
*/
