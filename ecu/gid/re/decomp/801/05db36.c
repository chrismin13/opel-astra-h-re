// FUN_ram_0005db36 @ ram:0005db36  (94 bytes)

uint FUN_ram_0005db36(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0005d414(param_1 + 0xd8,param_2,param_3,param_4,4,1);
  if (uVar1 == 0) {
    if (*(char *)(param_1 + 0xd8) != '\0') {
      *(undefined1 *)(param_1 + 0x6a) = 0;
      *(undefined1 *)(param_1 + 0x69) = 1;
    }
  }
  else {
    FUN_ram_0005db00(param_1);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0005db36  addi -0x14,sp,sp
ram:0005db3a  st.w lp,0x10[sp]
ram:0005db3e  st.w r28,0xc[sp]
ram:0005db42  st.w r29,0x8[sp]
ram:0005db46  mov r6,r29
ram:0005db48  zxh r8
ram:0005db4a  movea 0xd8,r29,r6
ram:0005db4e  mov 0x4,r16
ram:0005db50  st.w r16,0x0[sp]
ram:0005db54  mov 0x1,r15
ram:0005db56  st.w r15,0x4[sp]
ram:0005db5a  jarl 0x0005d414,lp
ram:0005db5e  mov r10,r28
ram:0005db60  cmp r0,r28
ram:0005db62  be 0x0005db6c
ram:0005db64  mov r29,r6
ram:0005db66  jarl 0x0005db00,lp
ram:0005db6a  br 0x0005db7e
ram:0005db6c  LAB_ram_0005db6c: ld.bu 0xd8[r29],r13
ram:0005db70  cmp r0,r13
ram:0005db72  be 0x0005db7e
ram:0005db74  st.b r0,0x6a[r29]
ram:0005db78  mov 0x1,r12
ram:0005db7a  st.b r12,0x69[r29]
ram:0005db7e  LAB_ram_0005db7e: ld.w 0x8[sp],r29
ram:0005db82  ld.w 0x10[sp],lp
ram:0005db86  mov r28,r10
ram:0005db88  ld.w 0xc[sp],r28
ram:0005db8c  zxb r10
ram:0005db8e  addi 0x14,sp,sp
ram:0005db92  jmp [lp]
*/
