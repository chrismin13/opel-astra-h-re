// FUN_ram_0004dd72 @ ram:0004dd72  (82 bytes)

int FUN_ram_0004dd72(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d4d0(param_1 + 0x1215c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dd72  add -0xc,sp
ram:0004dd74  st.w lp,0x8[sp]
ram:0004dd78  st.w r28,0x4[sp]
ram:0004dd7c  st.w r29,0x0[sp]
ram:0004dd80  mov r7,r28
ram:0004dd82  movhi 0x1,r6,r6
ram:0004dd86  movea 0x215c,r6,r6
ram:0004dd8a  jarl 0x0004d4d0,lp
ram:0004dd8e  mov r10,r29
ram:0004dd90  cmp r0,r29
ram:0004dd92  be 0x0004ddb2
ram:0004dd94  ld.w 0x2c[r29],r10
ram:0004dd98  st.w r28,0x78[r29]
ram:0004dd9c  ld.h 0xf8[r10],r16
ram:0004dda0  ld.w 0xfc[r10],r15
ram:0004dda4  mov r28,r7
ram:0004dda6  mov 0x4ddb2,lp
ram:0004ddac  mov r16,r6
ram:0004ddae  add r29,r6
ram:0004ddb0  jmp [r15]
ram:0004ddb2  LAB_ram_0004ddb2: mov r29,r10
ram:0004ddb4  ld.w 0x4[sp],r28
ram:0004ddb8  ld.w 0x0[sp],r29
ram:0004ddbc  ld.w 0x8[sp],lp
ram:0004ddc0  add 0xc,sp
ram:0004ddc2  jmp [lp]
*/
