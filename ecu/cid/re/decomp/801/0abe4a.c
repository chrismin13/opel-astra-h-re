// lcd_set_pixel @ ram:000abe4a  (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Not called (inlined) */

void lcd_set_pixel(uint param_1,int param_2,ushort param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  puVar2 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
  uVar1 = *puVar2;
  if ((param_1 & 1) == 0) {
    uVar1 = uVar1 & 0xff00 | param_3 & 0xff;
  }
  else if ((param_1 & 1) == 1) {
    uVar1 = uVar1 & 0xff | param_3 << 8;
  }
  *puVar2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000abe4a  add -0x10,sp
ram:000abe4c  st.w lp,0xc[sp]
ram:000abe50  st.w r27,0x8[sp]
ram:000abe54  st.w r28,0x4[sp]
ram:000abe58  st.w r29,0x0[sp]
ram:000abe5c  mov r6,r27
ram:000abe5e  mov r8,r28
ram:000abe60  zxb r28
ram:000abe62  shl 0x9,r7
ram:000abe64  mov r27,r29
ram:000abe66  sar 0x1,r29
ram:000abe68  add r7,r29
ram:000abe6a  br 0x000abe74
ram:000abe6c  LAB_ram_000abe6c: jarl 0x00008ac0,lp
ram:000abe70  jarl 0x00067bb4,lp
ram:000abe74  LAB_ram_000abe74: movhi 0x200,r0,r12
ram:000abe78  ld.h 0x60[r12],r12
ram:000abe7c  shr 0x8,r12
ram:000abe7e  bc 0x000abe6c
ram:000abe80  movhi 0x108,r0,r16
ram:000abe84  ld.w 0x2bd4[r16],r16
ram:000abe88  mov r29,r17
ram:000abe8a  shl 0x1,r17
ram:000abe8c  andi 0x1,r27,r10
ram:000abe90  add r16,r17
ram:000abe92  ld.hu 0x0[r17],r16
ram:000abe96  cmp 0x1,r10
ram:000abe98  bc 0x000abe9e
ram:000abe9a  be 0x000abeaa
ram:000abe9c  br 0x000abeb2
ram:000abe9e  LAB_ram_000abe9e: movea -0x100,r0,r13
ram:000abea2  and r13,r16
ram:000abea4  or r28,r16
ram:000abea6  zxh r16
ram:000abea8  br 0x000abeb2
ram:000abeaa  LAB_ram_000abeaa: zxb r16
ram:000abeac  shl 0x8,r28
ram:000abeae  or r28,r16
ram:000abeb0  zxh r16
ram:000abeb2  LAB_ram_000abeb2: st.h r16,0x0[r17]
ram:000abeb6  ld.w 0x8[sp],r27
ram:000abeba  ld.w 0x4[sp],r28
ram:000abebe  ld.w 0x0[sp],r29
ram:000abec2  ld.w 0xc[sp],lp
ram:000abec6  addi 0x10,sp,sp
ram:000abeca  jmp [lp]
*/
