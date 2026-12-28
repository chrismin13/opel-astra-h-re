// FUN_ram_00022260 @ ram:00022260  (78 bytes)

undefined4 FUN_ram_00022260(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_ram_010034c3 == '\0') || (iVar1 = FUN_ram_00023f14(1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    DAT_ram_010034c3 = '\0';
    FUN_ram_0002ea64(DAT_ram_01000010,4);
    log_printf("NWM Wake-Up completed\n");
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00022260  add -0x4,sp
ram:00022262  st.w lp,0x0[sp]
ram:00022266  movhi 0x100,r0,r17
ram:0002226a  ld.bu 0x34c3[r17],r17
ram:0002226e  cmp r0,r17
ram:00022270  be 0x000222a2
ram:00022272  mov 0x1,r6
ram:00022274  jarl 0x00023f14,lp
ram:00022278  mov r10,r11
ram:0002227a  cmp r0,r11
ram:0002227c  be 0x000222a2
ram:0002227e  movhi 0x100,r0,r1
ram:00022282  st.b r0,0x34c3[r1]
ram:00022286  movhi 0x100,r0,r6
ram:0002228a  ld.w 0x10[r6],r6
ram:0002228e  mov 0x4,r7
ram:00022290  jarl 0x0002ea64,lp
ram:00022294  mov 0xc2ff1,r6
ram:0002229a  jarl 0x0002eac0,lp
ram:0002229e  mov 0x1,r11
ram:000222a0  br 0x000222a4
ram:000222a2  LAB_ram_000222a2: mov 0x0,r11
ram:000222a4  LAB_ram_000222a4: mov r11,r10
ram:000222a6  ld.w 0x0[sp],lp
ram:000222aa  add 0x4,sp
ram:000222ac  jmp [lp]
*/
