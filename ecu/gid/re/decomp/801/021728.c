// FUN_ram_00021728 @ ram:00021728  (148 bytes)

void FUN_ram_00021728(short param_1,char param_2)

{
  if (param_2 != '\0') {
    if (param_1 == DAT_ram_010027fc) {
      DAT_ram_010034c4 = DAT_ram_010034c4 + '\x01';
    }
    else {
      DAT_ram_010034c5 = DAT_ram_010034c5 + '\x01';
    }
  }
  FUN_ram_0002ea64(DAT_ram_01000010,8);
  log_printf("ID Check (id=%04x, valid=%d, self=%d, other=%d)\n",param_1,param_2,DAT_ram_010034c4,
             DAT_ram_010034c5);
  return;
}


/* ---- disassembly ----
ram:00021728  add -0x10,sp
ram:0002172a  st.w lp,0xc[sp]
ram:0002172e  st.w r28,0x8[sp]
ram:00021732  st.w r29,0x4[sp]
ram:00021736  mov r6,r29
ram:00021738  zxh r29
ram:0002173a  mov r7,r28
ram:0002173c  zxb r28
ram:0002173e  mov r28,r17
ram:00021740  cmp r0,r17
ram:00021742  be 0x00021774
ram:00021744  mov r29,r16
ram:00021746  movhi 0x100,r0,r15
ram:0002174a  ld.hu 0x27fc[r15],r15
ram:0002174e  cmp r15,r16
ram:00021750  bne 0x00021764
ram:00021752  mov 0x10034c4,r10
ram:00021758  ld.bu 0x0[r10],r14
ram:0002175c  add 0x1,r14
ram:0002175e  st.b r14,0x0[r10]
ram:00021762  br 0x00021774
ram:00021764  LAB_ram_00021764: mov 0x10034c5,r10
ram:0002176a  ld.bu 0x0[r10],r13
ram:0002176e  add 0x1,r13
ram:00021770  st.b r13,0x0[r10]
ram:00021774  LAB_ram_00021774: movhi 0x100,r0,r6
ram:00021778  ld.w 0x10[r6],r6
ram:0002177c  mov 0x8,r7
ram:0002177e  jarl 0x0002ea64,lp
ram:00021782  mov r29,r12
ram:00021784  mov r12,r7
ram:00021786  mov r28,r11
ram:00021788  mov r11,r8
ram:0002178a  movhi 0x100,r0,r10
ram:0002178e  ld.bu 0x34c4[r10],r10
ram:00021792  mov r10,r9
ram:00021794  movhi 0x100,r0,r17
ram:00021798  ld.bu 0x34c5[r17],r17
ram:0002179c  st.w r17,0x0[sp]
ram:000217a0  mov 0xc2bd5,r6
ram:000217a6  jarl 0x0002eac0,lp
ram:000217aa  ld.w 0xc[sp],lp
ram:000217ae  ld.w 0x4[sp],r29
ram:000217b2  ld.w 0x8[sp],r28
ram:000217b6  addi 0x10,sp,sp
ram:000217ba  jmp [lp]
*/
