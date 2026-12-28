// FuRuCom_Init @ ram:0006dffe  (78 bytes)

/* Resets the 11 buffers and the response queue */

void FuRuCom_Init(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    FuRuCom_ResetBuffer(&DAT_ram_010aa55c + (short)uVar1 * 0x14);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  DAT_ram_010aa55b = 0;
  DAT_ram_010aa55a = 0;
  FuRuCom_InitQueue();
  return;
}


/* ---- disassembly ----
ram:0006dffe  add -0x8,sp
ram:0006e000  st.w lp,0x4[sp]
ram:0006e004  st.w r29,0x0[sp]
ram:0006e008  mov 0x0,r29
ram:0006e00a  LAB_ram_0006e00a: mov r29,r17
ram:0006e00c  sxh r17
ram:0006e00e  mulhi 0x14,r17,r16
ram:0006e012  mov 0x10aa55c,r14
ram:0006e018  mov r16,r15
ram:0006e01a  add r14,r15
ram:0006e01c  mov r15,r6
ram:0006e01e  jarl 0x0006d13e,lp
ram:0006e022  add 0x1,r29
ram:0006e024  zxh r29
ram:0006e026  mov r29,r13
ram:0006e028  cmp 0xb,r13
ram:0006e02a  bc 0x0006e00a
ram:0006e02c  movhi 0x10b,r0,r1
ram:0006e030  st.b r0,-0x5aa5[r1]
ram:0006e034  movhi 0x10b,r0,r1
ram:0006e038  st.b r0,-0x5aa6[r1]
ram:0006e03c  jarl 0x0006df56,lp
ram:0006e040  ld.w 0x4[sp],lp
ram:0006e044  ld.w 0x0[sp],r29
ram:0006e048  add 0x8,sp
ram:0006e04a  jmp [lp]
*/
