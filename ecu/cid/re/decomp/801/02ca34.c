// ls425_post @ ram:0002ca34  (54 bytes)

/* Posts message 0xBF (GATEWAY_CAN_MSG_INDICATION) with 0x800, length 8, source 5: LS 425 goes to
   the gateway */

void ls425_post(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 5;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:0002ca34  addi -0x14,sp,sp
ram:0002ca38  st.w lp,0x10[sp]
ram:0002ca3c  movea 0x800,r0,r17
ram:0002ca40  st.h r17,0x8[sp]
ram:0002ca44  mov 0x8,r16
ram:0002ca46  st.w r16,0x4[sp]
ram:0002ca4a  mov 0x5,r15
ram:0002ca4c  st.w r15,0xc[sp]
ram:0002ca50  movea 0x0,sp,r7
ram:0002ca54  movea 0xbf,r0,r6
ram:0002ca58  movea 0x10,r0,r8
ram:0002ca5c  jarl 0x00039aae,lp
ram:0002ca60  ld.w 0x10[sp],lp
ram:0002ca64  addi 0x14,sp,sp
ram:0002ca68  jmp [lp]
*/
