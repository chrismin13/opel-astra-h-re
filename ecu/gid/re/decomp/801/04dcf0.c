// FUN_ram_0004dcf0 @ ram:0004dcf0  (82 bytes)

int FUN_ram_0004dcf0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d448(param_1 + 0x147f4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dcf0  add -0xc,sp
ram:0004dcf2  st.w lp,0x8[sp]
ram:0004dcf6  st.w r28,0x4[sp]
ram:0004dcfa  st.w r29,0x0[sp]
ram:0004dcfe  mov r7,r28
ram:0004dd00  movhi 0x1,r6,r6
ram:0004dd04  movea 0x47f4,r6,r6
ram:0004dd08  jarl 0x0004d448,lp
ram:0004dd0c  mov r10,r29
ram:0004dd0e  cmp r0,r29
ram:0004dd10  be 0x0004dd30
ram:0004dd12  ld.w 0x2c[r29],r10
ram:0004dd16  st.w r28,0x78[r29]
ram:0004dd1a  ld.h 0xf8[r10],r16
ram:0004dd1e  ld.w 0xfc[r10],r15
ram:0004dd22  mov r28,r7
ram:0004dd24  mov 0x4dd30,lp
ram:0004dd2a  mov r16,r6
ram:0004dd2c  add r29,r6
ram:0004dd2e  jmp [r15]
ram:0004dd30  LAB_ram_0004dd30: mov r29,r10
ram:0004dd32  ld.w 0x4[sp],r28
ram:0004dd36  ld.w 0x0[sp],r29
ram:0004dd3a  ld.w 0x8[sp],lp
ram:0004dd3e  add 0xc,sp
ram:0004dd40  jmp [lp]
*/
