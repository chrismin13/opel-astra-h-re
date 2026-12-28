// sig_ls_350_b1_3 @ ram:00028550  (168 bytes)

/* Reads LS 350 b1.3; status 0 = good */

byte * sig_ls_350_b1_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d555a & 1;
  bVar1 = vn_rx_active >> 5;
  bVar3 = DAT_ram_010d5501 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4af9 << 0x1c) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028550  mov 0x0,r9
ram:00028552  mov 0x10d554b,r16
ram:00028558  addi 0xf,r16,r17
ram:0002855c  ld.bu 0x0[r17],r14
ram:00028560  andi 0x1,r14,r15
ram:00028564  cmp r0,r15
ram:00028566  be 0x0002856c
ram:00028568  mov 0x1,r10
ram:0002856a  br 0x0002856e
ram:0002856c  LAB_ram_0002856c: mov 0x0,r10
ram:0002856e  LAB_ram_0002856e: mov r9,r13
ram:00028570  movea 0xfd,r0,r18
ram:00028574  and r18,r13
ram:00028576  andi 0x1,r10,r12
ram:0002857a  shl 0x1,r12
ram:0002857c  or r12,r13
ram:0002857e  mov r13,r9
ram:00028580  zxb r9
ram:00028582  movhi 0x10d,r0,r10
ram:00028586  ld.bu 0x5544[r10],r10
ram:0002858a  mov r10,r11
ram:0002858c  shr 0x5,r11
ram:0002858e  mov r11,r17
ram:00028590  zxb r17
ram:00028592  andi 0x1,r17,r16
ram:00028596  cmp r0,r16
ram:00028598  setfe r10
ram:0002859c  mov r9,r15
ram:0002859e  movea 0xdf,r0,r18
ram:000285a2  and r18,r15
ram:000285a4  andi 0x1,r10,r14
ram:000285a8  shl 0x5,r14
ram:000285aa  or r14,r15
ram:000285ac  mov r15,r9
ram:000285ae  zxb r9
ram:000285b0  mov 0x10d54f2,r12
ram:000285b6  addi 0xf,r12,r13
ram:000285ba  ld.bu 0x0[r13],r10
ram:000285be  andi 0x1,r10,r11
ram:000285c2  cmp r0,r11
ram:000285c4  setfe r10
ram:000285c8  mov r9,r17
ram:000285ca  movea 0xfe,r0,r18
ram:000285ce  and r18,r17
ram:000285d0  andi 0x1,r10,r16
ram:000285d4  or r16,r17
ram:000285d6  mov r17,r9
ram:000285d8  zxb r9
ram:000285da  movhi 0x10d,r0,r15
ram:000285de  ld.bu 0x4af9[r15],r15
ram:000285e2  mov r15,r14
ram:000285e4  shl 0x1c,r14
ram:000285e6  shr 0x1f,r14
ram:000285e8  mov r14,r15
ram:000285ea  st.b r15,0x0[r7]
ram:000285ee  st.b r9,0x0[r6]
ram:000285f2  mov r6,r11
ram:000285f4  mov r11,r10
ram:000285f6  jmp [lp]
*/
