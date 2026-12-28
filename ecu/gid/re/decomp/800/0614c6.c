// FUN_ram_000614c6 @ ram:000614c6  (92 bytes)

void FUN_ram_000614c6(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  
  uVar1 = 0xff;
  if ((param_3 & 0xff) < 0xff) {
    uVar1 = param_3 & 0xff;
  }
  *(ushort *)(param_1 + 0x80) = uVar1;
  FUN_ram_000398da(param_1 + 0x9c);
  FUN_ram_00039698(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:000614c6  add -0x10,sp
ram:000614c8  st.w lp,0xc[sp]
ram:000614cc  st.w r27,0x8[sp]
ram:000614d0  st.w r28,0x4[sp]
ram:000614d4  st.w r29,0x0[sp]
ram:000614d8  mov r6,r29
ram:000614da  mov r7,r27
ram:000614dc  zxb r8
ram:000614de  movea 0xff,r0,r16
ram:000614e2  addi -0xff,r8,r0
ram:000614e6  bc 0x000614ec
ram:000614e8  mov r8,r16
ram:000614ea  zxh r16
ram:000614ec  LAB_ram_000614ec: st.h r16,0x80[r29]
ram:000614f0  andi 0xff,r16,r8
ram:000614f4  mov r8,r28
ram:000614f6  movea 0x9c,r29,r6
ram:000614fa  jarl 0x000398da,lp
ram:000614fe  movea 0x9c,r29,r6
ram:00061502  mov r27,r7
ram:00061504  mov r28,r8
ram:00061506  mov 0x1,r9
ram:00061508  jarl 0x00039698,lp
ram:0006150c  ld.w 0x8[sp],r27
ram:00061510  ld.w 0x4[sp],r28
ram:00061514  ld.w 0x0[sp],r29
ram:00061518  ld.w 0xc[sp],lp
ram:0006151c  addi 0x10,sp,sp
ram:00061520  jmp [lp]
*/
