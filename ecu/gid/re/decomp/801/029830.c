// FUN_ram_00029830 @ ram:00029830  (290 bytes)

byte * FUN_ram_00029830(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001ab84(param_2);
  bVar3 = DAT_ram_01045980 & 1;
  bVar4 = DAT_ram_01046350 & 8;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f7 >> 3;
  FUN_ram_0001ab84(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029830  add -0x10,sp
ram:00029832  st.w lp,0xc[sp]
ram:00029836  st.w r27,0x8[sp]
ram:0002983a  st.w r28,0x4[sp]
ram:0002983e  st.w r29,0x0[sp]
ram:00029842  mov r6,r28
ram:00029844  mov r7,r27
ram:00029846  mov 0x0,r29
ram:00029848  mov r27,r6
ram:0002984a  jarl 0x0001ab84,lp
ram:0002984e  mov r10,r11
ram:00029850  movhi 0x104,r0,r17
ram:00029854  ld.bu 0x5980[r17],r17
ram:00029858  andi 0x1,r17,r17
ram:0002985c  mov r17,r10
ram:0002985e  mov r10,r16
ram:00029860  cmp r0,r16
ram:00029862  be 0x00029868
ram:00029864  mov 0x0,r10
ram:00029866  br 0x0002986a
ram:00029868  LAB_ram_00029868: mov 0x1,r10
ram:0002986a  LAB_ram_0002986a: mov r29,r15
ram:0002986c  movea 0xef,r0,r18
ram:00029870  and r18,r15
ram:00029872  andi 0x1,r10,r14
ram:00029876  shl 0x4,r14
ram:00029878  or r14,r15
ram:0002987a  mov r15,r29
ram:0002987c  zxb r29
ram:0002987e  mov r11,r13
ram:00029880  cmp r0,r13
ram:00029882  be 0x00029888
ram:00029884  mov 0x1,r10
ram:00029886  br 0x0002988a
ram:00029888  LAB_ram_00029888: mov 0x0,r10
ram:0002988a  LAB_ram_0002988a: mov r29,r12
ram:0002988c  movea 0xfb,r0,r18
ram:00029890  and r18,r12
ram:00029892  andi 0x1,r10,r11
ram:00029896  shl 0x2,r11
ram:00029898  or r11,r12
ram:0002989a  mov r12,r29
ram:0002989c  zxb r29
ram:0002989e  mov 0x104633b,r17
ram:000298a4  addi 0x15,r17,r10
ram:000298a8  ld.bu 0x0[r10],r15
ram:000298ac  andi 0x8,r15,r16
ram:000298b0  cmp r0,r16
ram:000298b2  be 0x000298b8
ram:000298b4  mov 0x1,r10
ram:000298b6  br 0x000298ba
ram:000298b8  LAB_ram_000298b8: mov 0x0,r10
ram:000298ba  LAB_ram_000298ba: mov r29,r14
ram:000298bc  movea 0xfd,r0,r18
ram:000298c0  and r18,r14
ram:000298c2  andi 0x1,r10,r13
ram:000298c6  shl 0x1,r13
ram:000298c8  or r13,r14
ram:000298ca  mov r14,r29
ram:000298cc  zxb r29
ram:000298ce  movhi 0x104,r0,r11
ram:000298d2  ld.bu 0x6334[r11],r11
ram:000298d6  mov r11,r12
ram:000298d8  shr 0x5,r12
ram:000298da  mov r12,r10
ram:000298dc  zxb r10
ram:000298de  andi 0x1,r10,r17
ram:000298e2  cmp r0,r17
ram:000298e4  setfe r10
ram:000298e8  mov r29,r16
ram:000298ea  movea 0xdf,r0,r18
ram:000298ee  and r18,r16
ram:000298f0  andi 0x1,r10,r15
ram:000298f4  shl 0x5,r15
ram:000298f6  or r15,r16
ram:000298f8  mov r16,r29
ram:000298fa  zxb r29
ram:000298fc  mov 0x10462e2,r13
ram:00029902  addi 0x15,r13,r14
ram:00029906  ld.bu 0x0[r14],r11
ram:0002990a  mov r11,r12
ram:0002990c  shr 0x3,r12
ram:0002990e  mov r12,r10
ram:00029910  zxb r10
ram:00029912  andi 0x1,r10,r17
ram:00029916  cmp r0,r17
ram:00029918  setfe r10
ram:0002991c  mov r29,r16
ram:0002991e  movea 0xfe,r0,r18
ram:00029922  and r18,r16
ram:00029924  andi 0x1,r10,r15
ram:00029928  or r15,r16
ram:0002992a  mov r16,r29
ram:0002992c  zxb r29
ram:0002992e  mov r27,r6
ram:00029930  jarl 0x0001ab84,lp
ram:00029934  st.b r29,0x0[r28]
ram:00029938  mov r28,r11
ram:0002993a  mov r11,r10
ram:0002993c  ld.w 0xc[sp],lp
ram:00029940  ld.w 0x0[sp],r29
ram:00029944  ld.w 0x4[sp],r28
ram:00029948  ld.w 0x8[sp],r27
ram:0002994c  addi 0x10,sp,sp
ram:00029950  jmp [lp]
*/
