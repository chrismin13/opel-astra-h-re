// sig_ls_530_b1_4 @ ram:000298fc  (336 bytes)

/* Reads LS 530 byte 1, 4 with its validity bit; status 0 = good (status bit 4 set unless LS 145
   b4.7 set) */

byte * sig_ls_530_b1_4(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = raw_ls_530_b1_4_get(param_2);
  uVar5 = (uint)DAT_ram_010d420c;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_530_b1_4_set(0,1);
  }
  bVar3 = DAT_ram_010d4c2d & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd4 >> 6;
  raw_ls_530_b1_4_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000298fc  addi -0x18,sp,sp
ram:00029900  st.w lp,0x14[sp]
ram:00029904  st.w r25,0x10[sp]
ram:00029908  st.w r26,0xc[sp]
ram:0002990c  st.w r27,0x8[sp]
ram:00029910  st.w r28,0x4[sp]
ram:00029914  st.w r29,0x0[sp]
ram:00029918  mov r6,r26
ram:0002991a  mov r7,r25
ram:0002991c  mov 0x0,r29
ram:0002991e  mov r25,r6
ram:00029920  jarl 0x00019f08,lp
ram:00029924  mov r10,r28
ram:00029926  movhi 0x10d,r0,r17
ram:0002992a  ld.bu 0x420c[r17],r17
ram:0002992e  mov r17,r16
ram:00029930  shl 0x18,r16
ram:00029932  shr 0x1f,r16
ram:00029934  mov r16,r17
ram:00029936  mov r17,r27
ram:00029938  mov r28,r15
ram:0002993a  cmp 0x1,r15
ram:0002993c  be 0x00029944
ram:0002993e  mov r27,r14
ram:00029940  cmp r0,r14
ram:00029942  bne 0x00029950
ram:00029944  LAB_ram_00029944: mov 0x1,r28
ram:00029946  mov r28,r13
ram:00029948  mov r13,r7
ram:0002994a  mov 0x0,r6
ram:0002994c  jarl 0x0001a058,lp
ram:00029950  LAB_ram_00029950: mov r27,r12
ram:00029952  cmp r0,r12
ram:00029954  be 0x0002995a
ram:00029956  mov 0x0,r10
ram:00029958  br 0x0002995c
ram:0002995a  LAB_ram_0002995a: mov 0x1,r10
ram:0002995c  LAB_ram_0002995c: mov r29,r11
ram:0002995e  movea 0xef,r0,r18
ram:00029962  and r18,r11
ram:00029964  andi 0x1,r10,r10
ram:00029968  shl 0x4,r10
ram:0002996a  or r10,r11
ram:0002996c  mov r11,r29
ram:0002996e  zxb r29
ram:00029970  mov r28,r17
ram:00029972  cmp r0,r17
ram:00029974  be 0x0002997a
ram:00029976  mov 0x1,r10
ram:00029978  br 0x0002997c
ram:0002997a  LAB_ram_0002997a: mov 0x0,r10
ram:0002997c  LAB_ram_0002997c: mov r29,r16
ram:0002997e  movea 0xfb,r0,r18
ram:00029982  and r18,r16
ram:00029984  andi 0x1,r10,r15
ram:00029988  shl 0x2,r15
ram:0002998a  or r15,r16
ram:0002998c  mov r16,r29
ram:0002998e  zxb r29
ram:00029990  mov 0x10d4c23,r13
ram:00029996  addi 0xa,r13,r14
ram:0002999a  ld.bu 0x0[r14],r11
ram:0002999e  andi 0x40,r11,r12
ram:000299a2  cmp r0,r12
ram:000299a4  be 0x000299aa
ram:000299a6  mov 0x1,r11
ram:000299a8  br 0x000299ac
ram:000299aa  LAB_ram_000299aa: mov 0x0,r11
ram:000299ac  LAB_ram_000299ac: mov r29,r10
ram:000299ae  movea 0xfd,r0,r18
ram:000299b2  and r18,r10
ram:000299b4  andi 0x1,r11,r17
ram:000299b8  shl 0x1,r17
ram:000299ba  or r17,r10
ram:000299bc  mov r10,r29
ram:000299be  zxb r29
ram:000299c0  movhi 0x10d,r0,r15
ram:000299c4  ld.bu 0x4c1c[r15],r15
ram:000299c8  mov r15,r16
ram:000299ca  shr 0x5,r16
ram:000299cc  mov r16,r14
ram:000299ce  zxb r14
ram:000299d0  andi 0x1,r14,r13
ram:000299d4  cmp r0,r13
ram:000299d6  setfe r10
ram:000299da  mov r29,r12
ram:000299dc  movea 0xdf,r0,r18
ram:000299e0  and r18,r12
ram:000299e2  andi 0x1,r10,r11
ram:000299e6  shl 0x5,r11
ram:000299e8  or r11,r12
ram:000299ea  mov r12,r29
ram:000299ec  zxb r29
ram:000299ee  mov 0x10d4bca,r17
ram:000299f4  addi 0xa,r17,r10
ram:000299f8  ld.bu 0x0[r10],r15
ram:000299fc  mov r15,r16
ram:000299fe  shr 0x6,r16
ram:00029a00  mov r16,r14
ram:00029a02  zxb r14
ram:00029a04  andi 0x1,r14,r13
ram:00029a08  cmp r0,r13
ram:00029a0a  setfe r10
ram:00029a0e  mov r29,r12
ram:00029a10  movea 0xfe,r0,r18
ram:00029a14  and r18,r12
ram:00029a16  andi 0x1,r10,r11
ram:00029a1a  or r11,r12
ram:00029a1c  mov r12,r29
ram:00029a1e  zxb r29
ram:00029a20  mov r25,r6
ram:00029a22  jarl 0x00019f08,lp
ram:00029a26  st.b r29,0x0[r26]
ram:00029a2a  mov r26,r11
ram:00029a2c  mov r11,r10
ram:00029a2e  ld.w 0x14[sp],lp
ram:00029a32  ld.w 0x0[sp],r29
ram:00029a36  ld.w 0x4[sp],r28
ram:00029a3a  ld.w 0x8[sp],r27
ram:00029a3e  ld.w 0xc[sp],r26
ram:00029a42  ld.w 0x10[sp],r25
ram:00029a46  addi 0x18,sp,sp
ram:00029a4a  jmp [lp]
*/
