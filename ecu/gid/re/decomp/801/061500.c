// FUN_ram_00061500 @ ram:00061500  (92 bytes)

void FUN_ram_00061500(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  
  uVar1 = 0xff;
  if ((param_3 & 0xff) < 0xff) {
    uVar1 = param_3 & 0xff;
  }
  *(ushort *)(param_1 + 0x80) = uVar1;
  FUN_ram_00039638(param_1 + 0x9c);
  FUN_ram_000393f6(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:00061500  add -0x10,sp
ram:00061502  st.w lp,0xc[sp]
ram:00061506  st.w r27,0x8[sp]
ram:0006150a  st.w r28,0x4[sp]
ram:0006150e  st.w r29,0x0[sp]
ram:00061512  mov r6,r29
ram:00061514  mov r7,r27
ram:00061516  zxb r8
ram:00061518  movea 0xff,r0,r16
ram:0006151c  addi -0xff,r8,r0
ram:00061520  bc 0x00061526
ram:00061522  mov r8,r16
ram:00061524  zxh r16
ram:00061526  LAB_ram_00061526: st.h r16,0x80[r29]
ram:0006152a  andi 0xff,r16,r8
ram:0006152e  mov r8,r28
ram:00061530  movea 0x9c,r29,r6
ram:00061534  jarl 0x00039638,lp
ram:00061538  movea 0x9c,r29,r6
ram:0006153c  mov r27,r7
ram:0006153e  mov r28,r8
ram:00061540  mov 0x1,r9
ram:00061542  jarl 0x000393f6,lp
ram:00061546  ld.w 0x8[sp],r27
ram:0006154a  ld.w 0x4[sp],r28
ram:0006154e  ld.w 0x0[sp],r29
ram:00061552  ld.w 0xc[sp],lp
ram:00061556  addi 0x10,sp,sp
ram:0006155a  jmp [lp]
*/
