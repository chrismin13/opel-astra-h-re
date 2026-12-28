// sig_ls_350_b1_3 @ ram:0002853e  (168 bytes)

/* Reads LS 350 b1.3; status 0 = good */

byte * sig_ls_350_b1_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c32 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar3 = DAT_ram_010d4bd9 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41d1 << 0x1c) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002853e  mov 0x0,r9
ram:00028540  mov 0x10d4c23,r16
ram:00028546  addi 0xf,r16,r17
ram:0002854a  ld.bu 0x0[r17],r14
ram:0002854e  andi 0x1,r14,r15
ram:00028552  cmp r0,r15
ram:00028554  be 0x0002855a
ram:00028556  mov 0x1,r10
ram:00028558  br 0x0002855c
ram:0002855a  LAB_ram_0002855a: mov 0x0,r10
ram:0002855c  LAB_ram_0002855c: mov r9,r13
ram:0002855e  movea 0xfd,r0,r18
ram:00028562  and r18,r13
ram:00028564  andi 0x1,r10,r12
ram:00028568  shl 0x1,r12
ram:0002856a  or r12,r13
ram:0002856c  mov r13,r9
ram:0002856e  zxb r9
ram:00028570  movhi 0x10d,r0,r10
ram:00028574  ld.bu 0x4c1c[r10],r10
ram:00028578  mov r10,r11
ram:0002857a  shr 0x5,r11
ram:0002857c  mov r11,r17
ram:0002857e  zxb r17
ram:00028580  andi 0x1,r17,r16
ram:00028584  cmp r0,r16
ram:00028586  setfe r10
ram:0002858a  mov r9,r15
ram:0002858c  movea 0xdf,r0,r18
ram:00028590  and r18,r15
ram:00028592  andi 0x1,r10,r14
ram:00028596  shl 0x5,r14
ram:00028598  or r14,r15
ram:0002859a  mov r15,r9
ram:0002859c  zxb r9
ram:0002859e  mov 0x10d4bca,r12
ram:000285a4  addi 0xf,r12,r13
ram:000285a8  ld.bu 0x0[r13],r10
ram:000285ac  andi 0x1,r10,r11
ram:000285b0  cmp r0,r11
ram:000285b2  setfe r10
ram:000285b6  mov r9,r17
ram:000285b8  movea 0xfe,r0,r18
ram:000285bc  and r18,r17
ram:000285be  andi 0x1,r10,r16
ram:000285c2  or r16,r17
ram:000285c4  mov r17,r9
ram:000285c6  zxb r9
ram:000285c8  movhi 0x10d,r0,r15
ram:000285cc  ld.bu 0x41d1[r15],r15
ram:000285d0  mov r15,r14
ram:000285d2  shl 0x1c,r14
ram:000285d4  shr 0x1f,r14
ram:000285d6  mov r14,r15
ram:000285d8  st.b r15,0x0[r7]
ram:000285dc  st.b r9,0x0[r6]
ram:000285e0  mov r6,r11
ram:000285e2  mov r11,r10
ram:000285e4  jmp [lp]
*/
