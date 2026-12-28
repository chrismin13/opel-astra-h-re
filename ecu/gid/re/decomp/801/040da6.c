// FUN_ram_00040da6 @ ram:00040da6  (116 bytes)

undefined4 FUN_ram_00040da6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (DAT_ram_01000266 == '\0') {
    DAT_ram_01000266 = '\x01';
    DAT_ram_01046c77 = -1;
    cs_post_message(0xec,param_2,6);
    uVar1 = 0x78;
  }
  else if (DAT_ram_01046c77 == -1) {
    uVar1 = 0x78;
  }
  else {
    DAT_ram_01000266 = '\0';
    FUN_ram_000acbce(param_2,&DAT_ram_01046c77,6);
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040da6  add -0x4,sp
ram:00040da8  st.w lp,0x0[sp]
ram:00040dac  mov r7,r10
ram:00040dae  movhi 0x100,r0,r17
ram:00040db2  ld.bu 0x266[r17],r17
ram:00040db6  cmp r0,r17
ram:00040db8  bne 0x00040de2
ram:00040dba  mov 0x1,r19
ram:00040dbc  movhi 0x100,r0,r1
ram:00040dc0  st.b r19,0x266[r1]
ram:00040dc4  movea 0xff,r0,r16
ram:00040dc8  movhi 0x104,r0,r1
ram:00040dcc  st.b r16,0x6c77[r1]
ram:00040dd0  mov r10,r7
ram:00040dd2  movea 0xec,r0,r6
ram:00040dd6  mov 0x6,r8
ram:00040dd8  jarl 0x0003a250,lp
ram:00040ddc  movea 0x78,r0,r11
ram:00040de0  br 0x00040e10
ram:00040de2  LAB_ram_00040de2: movhi 0x104,r0,r15
ram:00040de6  ld.bu 0x6c77[r15],r15
ram:00040dea  addi -0xff,r15,r0
ram:00040dee  bne 0x00040df6
ram:00040df0  movea 0x78,r0,r11
ram:00040df4  br 0x00040e10
ram:00040df6  LAB_ram_00040df6: mov 0x0,r19
ram:00040df8  movhi 0x100,r0,r1
ram:00040dfc  st.b r19,0x266[r1]
ram:00040e00  mov r10,r6
ram:00040e02  mov 0x1046c77,r7
ram:00040e08  mov 0x6,r8
ram:00040e0a  jarl 0x000acbce,lp
ram:00040e0e  mov 0x0,r11
ram:00040e10  LAB_ram_00040e10: mov r11,r10
ram:00040e12  ld.w 0x0[sp],lp
ram:00040e16  add 0x4,sp
ram:00040e18  jmp [lp]
*/
