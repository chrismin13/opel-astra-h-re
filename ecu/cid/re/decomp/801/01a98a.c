// raw_ls_155_b0_1_get @ ram:0001a98a  (76 bytes)

/* Reads frame LS 155 byte 0, 1 with interrupts off: *param_1 = b1 */

byte raw_ls_155_b0_1_get(undefined1 *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = DAT_ram_010d4b2d;
  bVar1 = DAT_ram_010d4b2c & 1;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a98a  add -0xc,sp
ram:0001a98c  st.w lp,0x8[sp]
ram:0001a990  st.w r28,0x4[sp]
ram:0001a994  st.w r29,0x0[sp]
ram:0001a998  mov r6,r28
ram:0001a99a  mov 0x0,r29
ram:0001a99c  jarl 0x0000a600,lp
ram:0001a9a0  movhi 0x10d,r0,r17
ram:0001a9a4  ld.bu 0x4b2d[r17],r17
ram:0001a9a8  st.b r17,0x0[r28]
ram:0001a9ac  movhi 0x10d,r0,r16
ram:0001a9b0  ld.bu 0x4b2c[r16],r16
ram:0001a9b4  andi 0x1,r16,r16
ram:0001a9b8  mov r16,r29
ram:0001a9ba  jarl 0x0000a5ce,lp
ram:0001a9be  mov r29,r15
ram:0001a9c0  mov r15,r11
ram:0001a9c2  zxb r11
ram:0001a9c4  mov r11,r10
ram:0001a9c6  ld.w 0x8[sp],lp
ram:0001a9ca  ld.w 0x0[sp],r29
ram:0001a9ce  ld.w 0x4[sp],r28
ram:0001a9d2  add 0xc,sp
ram:0001a9d4  jmp [lp]
*/
