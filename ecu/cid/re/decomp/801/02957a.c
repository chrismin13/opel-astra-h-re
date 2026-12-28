// sig_ls_115_b0 @ ram:0002957a  (290 bytes)

/* Reads LS 115 byte 0 with its validity bit; status 0 = good (status bit 4 set unless LS 108 b0.0
   (engine data present) set) */

byte * sig_ls_115_b0(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_115_b0_get_bdc(param_2);
  bVar3 = DAT_ram_010d4b4c & 1;
  bVar4 = DAT_ram_010d5560 & 0x10;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5507 >> 4;
  raw_ls_115_b0_get_bdc(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002957a  add -0x10,sp
ram:0002957c  st.w lp,0xc[sp]
ram:00029580  st.w r27,0x8[sp]
ram:00029584  st.w r28,0x4[sp]
ram:00029588  st.w r29,0x0[sp]
ram:0002958c  mov r6,r28
ram:0002958e  mov r7,r27
ram:00029590  mov 0x0,r29
ram:00029592  mov r27,r6
ram:00029594  jarl 0x0001ac84,lp
ram:00029598  mov r10,r11
ram:0002959a  movhi 0x10d,r0,r17
ram:0002959e  ld.bu 0x4b4c[r17],r17
ram:000295a2  andi 0x1,r17,r17
ram:000295a6  mov r17,r10
ram:000295a8  mov r10,r16
ram:000295aa  cmp r0,r16
ram:000295ac  be 0x000295b2
ram:000295ae  mov 0x0,r10
ram:000295b0  br 0x000295b4
ram:000295b2  LAB_ram_000295b2: mov 0x1,r10
ram:000295b4  LAB_ram_000295b4: mov r29,r15
ram:000295b6  movea 0xef,r0,r18
ram:000295ba  and r18,r15
ram:000295bc  andi 0x1,r10,r14
ram:000295c0  shl 0x4,r14
ram:000295c2  or r14,r15
ram:000295c4  mov r15,r29
ram:000295c6  zxb r29
ram:000295c8  mov r11,r13
ram:000295ca  cmp r0,r13
ram:000295cc  be 0x000295d2
ram:000295ce  mov 0x1,r10
ram:000295d0  br 0x000295d4
ram:000295d2  LAB_ram_000295d2: mov 0x0,r10
ram:000295d4  LAB_ram_000295d4: mov r29,r12
ram:000295d6  movea 0xfb,r0,r18
ram:000295da  and r18,r12
ram:000295dc  andi 0x1,r10,r11
ram:000295e0  shl 0x2,r11
ram:000295e2  or r11,r12
ram:000295e4  mov r12,r29
ram:000295e6  zxb r29
ram:000295e8  mov 0x10d554b,r17
ram:000295ee  addi 0x15,r17,r10
ram:000295f2  ld.bu 0x0[r10],r15
ram:000295f6  andi 0x10,r15,r16
ram:000295fa  cmp r0,r16
ram:000295fc  be 0x00029602
ram:000295fe  mov 0x1,r10
ram:00029600  br 0x00029604
ram:00029602  LAB_ram_00029602: mov 0x0,r10
ram:00029604  LAB_ram_00029604: mov r29,r14
ram:00029606  movea 0xfd,r0,r18
ram:0002960a  and r18,r14
ram:0002960c  andi 0x1,r10,r13
ram:00029610  shl 0x1,r13
ram:00029612  or r13,r14
ram:00029614  mov r14,r29
ram:00029616  zxb r29
ram:00029618  movhi 0x10d,r0,r11
ram:0002961c  ld.bu 0x5544[r11],r11
ram:00029620  mov r11,r12
ram:00029622  shr 0x5,r12
ram:00029624  mov r12,r10
ram:00029626  zxb r10
ram:00029628  andi 0x1,r10,r17
ram:0002962c  cmp r0,r17
ram:0002962e  setfe r10
ram:00029632  mov r29,r16
ram:00029634  movea 0xdf,r0,r18
ram:00029638  and r18,r16
ram:0002963a  andi 0x1,r10,r15
ram:0002963e  shl 0x5,r15
ram:00029640  or r15,r16
ram:00029642  mov r16,r29
ram:00029644  zxb r29
ram:00029646  mov 0x10d54f2,r13
ram:0002964c  addi 0x15,r13,r14
ram:00029650  ld.bu 0x0[r14],r11
ram:00029654  mov r11,r12
ram:00029656  shr 0x4,r12
ram:00029658  mov r12,r10
ram:0002965a  zxb r10
ram:0002965c  andi 0x1,r10,r17
ram:00029660  cmp r0,r17
ram:00029662  setfe r10
ram:00029666  mov r29,r16
ram:00029668  movea 0xfe,r0,r18
ram:0002966c  and r18,r16
ram:0002966e  andi 0x1,r10,r15
ram:00029672  or r15,r16
ram:00029674  mov r16,r29
ram:00029676  zxb r29
ram:00029678  mov r27,r6
ram:0002967a  jarl 0x0001ac84,lp
ram:0002967e  st.b r29,0x0[r28]
ram:00029682  mov r28,r11
ram:00029684  mov r11,r10
ram:00029686  ld.w 0xc[sp],lp
ram:0002968a  ld.w 0x0[sp],r29
ram:0002968e  ld.w 0x4[sp],r28
ram:00029692  ld.w 0x8[sp],r27
ram:00029696  addi 0x10,sp,sp
ram:0002969a  jmp [lp]
*/
