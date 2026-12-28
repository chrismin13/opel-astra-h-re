// FUN_ram_0003621a @ ram:0003621a  (64 bytes)

void FUN_ram_0003621a(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 10) = 1;
  iVar1 = FUN_ram_000a9104(0x60,param_1 + 10,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea64(DAT_ram_01003f80,2);
    log_printf("RTC write m_ReceivedGPS failed");
  }
  return;
}


/* ---- disassembly ----
ram:0003621a  add -0x4,sp
ram:0003621c  st.w lp,0x0[sp]
ram:00036220  mov r6,r10
ram:00036222  mov 0x1,r17
ram:00036224  st.b r17,0xa[r10]
ram:00036228  movea 0xa,r10,r7
ram:0003622c  movea 0x60,r0,r6
ram:00036230  mov 0x1,r8
ram:00036232  jarl 0x000a9104,lp
ram:00036236  cmp r0,r10
ram:00036238  bne 0x00036252
ram:0003623a  movhi 0x100,r0,r6
ram:0003623e  ld.w 0x3f80[r6],r6
ram:00036242  mov 0x2,r7
ram:00036244  jarl 0x0002ea64,lp
ram:00036248  mov 0xc6bd4,r6
ram:0003624e  jarl 0x0002eac0,lp
ram:00036252  LAB_ram_00036252: ld.w 0x0[sp],lp
ram:00036256  add 0x4,sp
ram:00036258  jmp [lp]
*/
