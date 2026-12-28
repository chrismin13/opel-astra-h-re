// sig_ls_530_b0_2 @ ram:000297be  (336 bytes)

/* Reads LS 530 byte 0, 2 with its validity bit; status 0 = good (status bit 4 set unless LS 145
   b4.7 set) */

byte * sig_ls_530_b0_2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = raw_ls_530_b0_2_get(param_2);
  uVar5 = (uint)DAT_ram_010d4b34;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    raw_ls_530_b0_2_set(0,1);
  }
  bVar3 = DAT_ram_010d5555 & 0x10;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fc >> 4;
  raw_ls_530_b0_2_get(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000297be  addi -0x18,sp,sp
ram:000297c2  st.w lp,0x14[sp]
ram:000297c6  st.w r25,0x10[sp]
ram:000297ca  st.w r26,0xc[sp]
ram:000297ce  st.w r27,0x8[sp]
ram:000297d2  st.w r28,0x4[sp]
ram:000297d6  st.w r29,0x0[sp]
ram:000297da  mov r6,r26
ram:000297dc  mov r7,r25
ram:000297de  mov 0x0,r29
ram:000297e0  mov r25,r6
ram:000297e2  jarl 0x00019e68,lp
ram:000297e6  mov r10,r28
ram:000297e8  movhi 0x10d,r0,r17
ram:000297ec  ld.bu 0x4b34[r17],r17
ram:000297f0  mov r17,r16
ram:000297f2  shl 0x18,r16
ram:000297f4  shr 0x1f,r16
ram:000297f6  mov r16,r17
ram:000297f8  mov r17,r27
ram:000297fa  mov r28,r15
ram:000297fc  cmp 0x1,r15
ram:000297fe  be 0x00029806
ram:00029800  mov r27,r14
ram:00029802  cmp r0,r14
ram:00029804  bne 0x00029812
ram:00029806  LAB_ram_00029806: mov 0x1,r28
ram:00029808  mov r28,r13
ram:0002980a  mov r13,r7
ram:0002980c  mov 0x0,r6
ram:0002980e  jarl 0x00019fa8,lp
ram:00029812  LAB_ram_00029812: mov r27,r12
ram:00029814  cmp r0,r12
ram:00029816  be 0x0002981c
ram:00029818  mov 0x0,r10
ram:0002981a  br 0x0002981e
ram:0002981c  LAB_ram_0002981c: mov 0x1,r10
ram:0002981e  LAB_ram_0002981e: mov r29,r11
ram:00029820  movea 0xef,r0,r18
ram:00029824  and r18,r11
ram:00029826  andi 0x1,r10,r10
ram:0002982a  shl 0x4,r10
ram:0002982c  or r10,r11
ram:0002982e  mov r11,r29
ram:00029830  zxb r29
ram:00029832  mov r28,r17
ram:00029834  cmp r0,r17
ram:00029836  be 0x0002983c
ram:00029838  mov 0x1,r10
ram:0002983a  br 0x0002983e
ram:0002983c  LAB_ram_0002983c: mov 0x0,r10
ram:0002983e  LAB_ram_0002983e: mov r29,r16
ram:00029840  movea 0xfb,r0,r18
ram:00029844  and r18,r16
ram:00029846  andi 0x1,r10,r15
ram:0002984a  shl 0x2,r15
ram:0002984c  or r15,r16
ram:0002984e  mov r16,r29
ram:00029850  zxb r29
ram:00029852  mov 0x10d554b,r13
ram:00029858  addi 0xa,r13,r14
ram:0002985c  ld.bu 0x0[r14],r11
ram:00029860  andi 0x10,r11,r12
ram:00029864  cmp r0,r12
ram:00029866  be 0x0002986c
ram:00029868  mov 0x1,r11
ram:0002986a  br 0x0002986e
ram:0002986c  LAB_ram_0002986c: mov 0x0,r11
ram:0002986e  LAB_ram_0002986e: mov r29,r10
ram:00029870  movea 0xfd,r0,r18
ram:00029874  and r18,r10
ram:00029876  andi 0x1,r11,r17
ram:0002987a  shl 0x1,r17
ram:0002987c  or r17,r10
ram:0002987e  mov r10,r29
ram:00029880  zxb r29
ram:00029882  movhi 0x10d,r0,r15
ram:00029886  ld.bu 0x5544[r15],r15
ram:0002988a  mov r15,r16
ram:0002988c  shr 0x5,r16
ram:0002988e  mov r16,r14
ram:00029890  zxb r14
ram:00029892  andi 0x1,r14,r13
ram:00029896  cmp r0,r13
ram:00029898  setfe r10
ram:0002989c  mov r29,r12
ram:0002989e  movea 0xdf,r0,r18
ram:000298a2  and r18,r12
ram:000298a4  andi 0x1,r10,r11
ram:000298a8  shl 0x5,r11
ram:000298aa  or r11,r12
ram:000298ac  mov r12,r29
ram:000298ae  zxb r29
ram:000298b0  mov 0x10d54f2,r17
ram:000298b6  addi 0xa,r17,r10
ram:000298ba  ld.bu 0x0[r10],r15
ram:000298be  mov r15,r16
ram:000298c0  shr 0x4,r16
ram:000298c2  mov r16,r14
ram:000298c4  zxb r14
ram:000298c6  andi 0x1,r14,r13
ram:000298ca  cmp r0,r13
ram:000298cc  setfe r10
ram:000298d0  mov r29,r12
ram:000298d2  movea 0xfe,r0,r18
ram:000298d6  and r18,r12
ram:000298d8  andi 0x1,r10,r11
ram:000298dc  or r11,r12
ram:000298de  mov r12,r29
ram:000298e0  zxb r29
ram:000298e2  mov r25,r6
ram:000298e4  jarl 0x00019e68,lp
ram:000298e8  st.b r29,0x0[r26]
ram:000298ec  mov r26,r11
ram:000298ee  mov r11,r10
ram:000298f0  ld.w 0x14[sp],lp
ram:000298f4  ld.w 0x0[sp],r29
ram:000298f8  ld.w 0x4[sp],r28
ram:000298fc  ld.w 0x8[sp],r27
ram:00029900  ld.w 0xc[sp],r26
ram:00029904  ld.w 0x10[sp],r25
ram:00029908  addi 0x18,sp,sp
ram:0002990c  jmp [lp]
*/
