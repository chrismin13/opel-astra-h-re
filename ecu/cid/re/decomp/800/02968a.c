// sig_ls_115_b0_7f8 @ ram:0002968a  (290 bytes)

/* Reads LS 115 byte 0 with its validity bit; status 0 = good (status bit 4 set unless LS 108 b0.0
   (engine data present) set) */

byte * sig_ls_115_b0_7f8(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_115_b0_get(param_2);
  bVar3 = DAT_ram_010d4224 & 1;
  bVar4 = DAT_ram_010d4c38 & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdf >> 3;
  raw_ls_115_b0_get(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002968a  add -0x10,sp
ram:0002968c  st.w lp,0xc[sp]
ram:00029690  st.w r27,0x8[sp]
ram:00029694  st.w r28,0x4[sp]
ram:00029698  st.w r29,0x0[sp]
ram:0002969c  mov r6,r28
ram:0002969e  mov r7,r27
ram:000296a0  mov 0x0,r29
ram:000296a2  mov r27,r6
ram:000296a4  jarl 0x0001ac2c,lp
ram:000296a8  mov r10,r11
ram:000296aa  movhi 0x10d,r0,r17
ram:000296ae  ld.bu 0x4224[r17],r17
ram:000296b2  andi 0x1,r17,r17
ram:000296b6  mov r17,r10
ram:000296b8  mov r10,r16
ram:000296ba  cmp r0,r16
ram:000296bc  be 0x000296c2
ram:000296be  mov 0x0,r10
ram:000296c0  br 0x000296c4
ram:000296c2  LAB_ram_000296c2: mov 0x1,r10
ram:000296c4  LAB_ram_000296c4: mov r29,r15
ram:000296c6  movea 0xef,r0,r18
ram:000296ca  and r18,r15
ram:000296cc  andi 0x1,r10,r14
ram:000296d0  shl 0x4,r14
ram:000296d2  or r14,r15
ram:000296d4  mov r15,r29
ram:000296d6  zxb r29
ram:000296d8  mov r11,r13
ram:000296da  cmp r0,r13
ram:000296dc  be 0x000296e2
ram:000296de  mov 0x1,r10
ram:000296e0  br 0x000296e4
ram:000296e2  LAB_ram_000296e2: mov 0x0,r10
ram:000296e4  LAB_ram_000296e4: mov r29,r12
ram:000296e6  movea 0xfb,r0,r18
ram:000296ea  and r18,r12
ram:000296ec  andi 0x1,r10,r11
ram:000296f0  shl 0x2,r11
ram:000296f2  or r11,r12
ram:000296f4  mov r12,r29
ram:000296f6  zxb r29
ram:000296f8  mov 0x10d4c23,r17
ram:000296fe  addi 0x15,r17,r10
ram:00029702  ld.bu 0x0[r10],r15
ram:00029706  andi 0x8,r15,r16
ram:0002970a  cmp r0,r16
ram:0002970c  be 0x00029712
ram:0002970e  mov 0x1,r10
ram:00029710  br 0x00029714
ram:00029712  LAB_ram_00029712: mov 0x0,r10
ram:00029714  LAB_ram_00029714: mov r29,r14
ram:00029716  movea 0xfd,r0,r18
ram:0002971a  and r18,r14
ram:0002971c  andi 0x1,r10,r13
ram:00029720  shl 0x1,r13
ram:00029722  or r13,r14
ram:00029724  mov r14,r29
ram:00029726  zxb r29
ram:00029728  movhi 0x10d,r0,r11
ram:0002972c  ld.bu 0x4c1c[r11],r11
ram:00029730  mov r11,r12
ram:00029732  shr 0x5,r12
ram:00029734  mov r12,r10
ram:00029736  zxb r10
ram:00029738  andi 0x1,r10,r17
ram:0002973c  cmp r0,r17
ram:0002973e  setfe r10
ram:00029742  mov r29,r16
ram:00029744  movea 0xdf,r0,r18
ram:00029748  and r18,r16
ram:0002974a  andi 0x1,r10,r15
ram:0002974e  shl 0x5,r15
ram:00029750  or r15,r16
ram:00029752  mov r16,r29
ram:00029754  zxb r29
ram:00029756  mov 0x10d4bca,r13
ram:0002975c  addi 0x15,r13,r14
ram:00029760  ld.bu 0x0[r14],r11
ram:00029764  mov r11,r12
ram:00029766  shr 0x3,r12
ram:00029768  mov r12,r10
ram:0002976a  zxb r10
ram:0002976c  andi 0x1,r10,r17
ram:00029770  cmp r0,r17
ram:00029772  setfe r10
ram:00029776  mov r29,r16
ram:00029778  movea 0xfe,r0,r18
ram:0002977c  and r18,r16
ram:0002977e  andi 0x1,r10,r15
ram:00029782  or r15,r16
ram:00029784  mov r16,r29
ram:00029786  zxb r29
ram:00029788  mov r27,r6
ram:0002978a  jarl 0x0001ac2c,lp
ram:0002978e  st.b r29,0x0[r28]
ram:00029792  mov r28,r11
ram:00029794  mov r11,r10
ram:00029796  ld.w 0xc[sp],lp
ram:0002979a  ld.w 0x0[sp],r29
ram:0002979e  ld.w 0x4[sp],r28
ram:000297a2  ld.w 0x8[sp],r27
ram:000297a6  addi 0x10,sp,sp
ram:000297aa  jmp [lp]
*/
