// sig_ls_530_b1_4 @ ram:0002990e  (336 bytes)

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
  uVar5 = (uint)DAT_ram_010d4b34;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_530_b1_4_set(0,1);
  }
  bVar3 = DAT_ram_010d5555 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fc >> 6;
  raw_ls_530_b1_4_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002990e  addi -0x18,sp,sp
ram:00029912  st.w lp,0x14[sp]
ram:00029916  st.w r25,0x10[sp]
ram:0002991a  st.w r26,0xc[sp]
ram:0002991e  st.w r27,0x8[sp]
ram:00029922  st.w r28,0x4[sp]
ram:00029926  st.w r29,0x0[sp]
ram:0002992a  mov r6,r26
ram:0002992c  mov r7,r25
ram:0002992e  mov 0x0,r29
ram:00029930  mov r25,r6
ram:00029932  jarl 0x00019f08,lp
ram:00029936  mov r10,r28
ram:00029938  movhi 0x10d,r0,r17
ram:0002993c  ld.bu 0x4b34[r17],r17
ram:00029940  mov r17,r16
ram:00029942  shl 0x18,r16
ram:00029944  shr 0x1f,r16
ram:00029946  mov r16,r17
ram:00029948  mov r17,r27
ram:0002994a  mov r28,r15
ram:0002994c  cmp 0x1,r15
ram:0002994e  be 0x00029956
ram:00029950  mov r27,r14
ram:00029952  cmp r0,r14
ram:00029954  bne 0x00029962
ram:00029956  LAB_ram_00029956: mov 0x1,r28
ram:00029958  mov r28,r13
ram:0002995a  mov r13,r7
ram:0002995c  mov 0x0,r6
ram:0002995e  jarl 0x0001a058,lp
ram:00029962  LAB_ram_00029962: mov r27,r12
ram:00029964  cmp r0,r12
ram:00029966  be 0x0002996c
ram:00029968  mov 0x0,r10
ram:0002996a  br 0x0002996e
ram:0002996c  LAB_ram_0002996c: mov 0x1,r10
ram:0002996e  LAB_ram_0002996e: mov r29,r11
ram:00029970  movea 0xef,r0,r18
ram:00029974  and r18,r11
ram:00029976  andi 0x1,r10,r10
ram:0002997a  shl 0x4,r10
ram:0002997c  or r10,r11
ram:0002997e  mov r11,r29
ram:00029980  zxb r29
ram:00029982  mov r28,r17
ram:00029984  cmp r0,r17
ram:00029986  be 0x0002998c
ram:00029988  mov 0x1,r10
ram:0002998a  br 0x0002998e
ram:0002998c  LAB_ram_0002998c: mov 0x0,r10
ram:0002998e  LAB_ram_0002998e: mov r29,r16
ram:00029990  movea 0xfb,r0,r18
ram:00029994  and r18,r16
ram:00029996  andi 0x1,r10,r15
ram:0002999a  shl 0x2,r15
ram:0002999c  or r15,r16
ram:0002999e  mov r16,r29
ram:000299a0  zxb r29
ram:000299a2  mov 0x10d554b,r13
ram:000299a8  addi 0xa,r13,r14
ram:000299ac  ld.bu 0x0[r14],r11
ram:000299b0  andi 0x40,r11,r12
ram:000299b4  cmp r0,r12
ram:000299b6  be 0x000299bc
ram:000299b8  mov 0x1,r11
ram:000299ba  br 0x000299be
ram:000299bc  LAB_ram_000299bc: mov 0x0,r11
ram:000299be  LAB_ram_000299be: mov r29,r10
ram:000299c0  movea 0xfd,r0,r18
ram:000299c4  and r18,r10
ram:000299c6  andi 0x1,r11,r17
ram:000299ca  shl 0x1,r17
ram:000299cc  or r17,r10
ram:000299ce  mov r10,r29
ram:000299d0  zxb r29
ram:000299d2  movhi 0x10d,r0,r15
ram:000299d6  ld.bu 0x5544[r15],r15
ram:000299da  mov r15,r16
ram:000299dc  shr 0x5,r16
ram:000299de  mov r16,r14
ram:000299e0  zxb r14
ram:000299e2  andi 0x1,r14,r13
ram:000299e6  cmp r0,r13
ram:000299e8  setfe r10
ram:000299ec  mov r29,r12
ram:000299ee  movea 0xdf,r0,r18
ram:000299f2  and r18,r12
ram:000299f4  andi 0x1,r10,r11
ram:000299f8  shl 0x5,r11
ram:000299fa  or r11,r12
ram:000299fc  mov r12,r29
ram:000299fe  zxb r29
ram:00029a00  mov 0x10d54f2,r17
ram:00029a06  addi 0xa,r17,r10
ram:00029a0a  ld.bu 0x0[r10],r15
ram:00029a0e  mov r15,r16
ram:00029a10  shr 0x6,r16
ram:00029a12  mov r16,r14
ram:00029a14  zxb r14
ram:00029a16  andi 0x1,r14,r13
ram:00029a1a  cmp r0,r13
ram:00029a1c  setfe r10
ram:00029a20  mov r29,r12
ram:00029a22  movea 0xfe,r0,r18
ram:00029a26  and r18,r12
ram:00029a28  andi 0x1,r10,r11
ram:00029a2c  or r11,r12
ram:00029a2e  mov r12,r29
ram:00029a30  zxb r29
ram:00029a32  mov r25,r6
ram:00029a34  jarl 0x00019f08,lp
ram:00029a38  st.b r29,0x0[r26]
ram:00029a3c  mov r26,r11
ram:00029a3e  mov r11,r10
ram:00029a40  ld.w 0x14[sp],lp
ram:00029a44  ld.w 0x0[sp],r29
ram:00029a48  ld.w 0x4[sp],r28
ram:00029a4c  ld.w 0x8[sp],r27
ram:00029a50  ld.w 0xc[sp],r26
ram:00029a54  ld.w 0x10[sp],r25
ram:00029a58  addi 0x18,sp,sp
ram:00029a5c  jmp [lp]
*/
