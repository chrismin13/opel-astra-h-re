// FuRuCom_Init @ ram:0006de5a  (78 bytes)

/* Resets the 11 buffers and the response queue */

void FuRuCom_Init(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    FuRuCom_ResetBuffer(&DAT_ram_010aa430 + (short)uVar1 * 0x14);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  DAT_ram_010aa42f = 0;
  DAT_ram_010aa42e = 0;
  FuRuCom_InitQueue();
  return;
}


/* ---- disassembly ----
ram:0006de5a  add -0x8,sp
ram:0006de5c  st.w lp,0x4[sp]
ram:0006de60  st.w r29,0x0[sp]
ram:0006de64  mov 0x0,r29
ram:0006de66  LAB_ram_0006de66: mov r29,r17
ram:0006de68  sxh r17
ram:0006de6a  mulhi 0x14,r17,r16
ram:0006de6e  mov 0x10aa430,r14
ram:0006de74  mov r16,r15
ram:0006de76  add r14,r15
ram:0006de78  mov r15,r6
ram:0006de7a  jarl 0x0006cf9a,lp
ram:0006de7e  add 0x1,r29
ram:0006de80  zxh r29
ram:0006de82  mov r29,r13
ram:0006de84  cmp 0xb,r13
ram:0006de86  bc 0x0006de66
ram:0006de88  movhi 0x10b,r0,r1
ram:0006de8c  st.b r0,-0x5bd1[r1]
ram:0006de90  movhi 0x10b,r0,r1
ram:0006de94  st.b r0,-0x5bd2[r1]
ram:0006de98  jarl 0x0006ddb2,lp
ram:0006de9c  ld.w 0x4[sp],lp
ram:0006dea0  ld.w 0x0[sp],r29
ram:0006dea4  add 0x8,sp
ram:0006dea6  jmp [lp]
*/
