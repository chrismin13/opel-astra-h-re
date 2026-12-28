// FUN_ram_000297f8 @ ram:000297f8  (290 bytes)

byte * FUN_ram_000297f8(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001ab84(param_2);
  bVar3 = DAT_ram_01045058 & 1;
  bVar4 = DAT_ram_01045a24 & 8;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cb >> 3;
  FUN_ram_0001ab84(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000297f8  add -0x10,sp
ram:000297fa  st.w lp,0xc[sp]
ram:000297fe  st.w r27,0x8[sp]
ram:00029802  st.w r28,0x4[sp]
ram:00029806  st.w r29,0x0[sp]
ram:0002980a  mov r6,r28
ram:0002980c  mov r7,r27
ram:0002980e  mov 0x0,r29
ram:00029810  mov r27,r6
ram:00029812  jarl 0x0001ab84,lp
ram:00029816  mov r10,r11
ram:00029818  movhi 0x104,r0,r17
ram:0002981c  ld.bu 0x5058[r17],r17
ram:00029820  andi 0x1,r17,r17
ram:00029824  mov r17,r10
ram:00029826  mov r10,r16
ram:00029828  cmp r0,r16
ram:0002982a  be 0x00029830
ram:0002982c  mov 0x0,r10
ram:0002982e  br 0x00029832
ram:00029830  LAB_ram_00029830: mov 0x1,r10
ram:00029832  LAB_ram_00029832: mov r29,r15
ram:00029834  movea 0xef,r0,r18
ram:00029838  and r18,r15
ram:0002983a  andi 0x1,r10,r14
ram:0002983e  shl 0x4,r14
ram:00029840  or r14,r15
ram:00029842  mov r15,r29
ram:00029844  zxb r29
ram:00029846  mov r11,r13
ram:00029848  cmp r0,r13
ram:0002984a  be 0x00029850
ram:0002984c  mov 0x1,r10
ram:0002984e  br 0x00029852
ram:00029850  LAB_ram_00029850: mov 0x0,r10
ram:00029852  LAB_ram_00029852: mov r29,r12
ram:00029854  movea 0xfb,r0,r18
ram:00029858  and r18,r12
ram:0002985a  andi 0x1,r10,r11
ram:0002985e  shl 0x2,r11
ram:00029860  or r11,r12
ram:00029862  mov r12,r29
ram:00029864  zxb r29
ram:00029866  mov 0x1045a0f,r17
ram:0002986c  addi 0x15,r17,r10
ram:00029870  ld.bu 0x0[r10],r15
ram:00029874  andi 0x8,r15,r16
ram:00029878  cmp r0,r16
ram:0002987a  be 0x00029880
ram:0002987c  mov 0x1,r10
ram:0002987e  br 0x00029882
ram:00029880  LAB_ram_00029880: mov 0x0,r10
ram:00029882  LAB_ram_00029882: mov r29,r14
ram:00029884  movea 0xfd,r0,r18
ram:00029888  and r18,r14
ram:0002988a  andi 0x1,r10,r13
ram:0002988e  shl 0x1,r13
ram:00029890  or r13,r14
ram:00029892  mov r14,r29
ram:00029894  zxb r29
ram:00029896  movhi 0x104,r0,r11
ram:0002989a  ld.bu 0x5a08[r11],r11
ram:0002989e  mov r11,r12
ram:000298a0  shr 0x5,r12
ram:000298a2  mov r12,r10
ram:000298a4  zxb r10
ram:000298a6  andi 0x1,r10,r17
ram:000298aa  cmp r0,r17
ram:000298ac  setfe r10
ram:000298b0  mov r29,r16
ram:000298b2  movea 0xdf,r0,r18
ram:000298b6  and r18,r16
ram:000298b8  andi 0x1,r10,r15
ram:000298bc  shl 0x5,r15
ram:000298be  or r15,r16
ram:000298c0  mov r16,r29
ram:000298c2  zxb r29
ram:000298c4  mov 0x10459b6,r13
ram:000298ca  addi 0x15,r13,r14
ram:000298ce  ld.bu 0x0[r14],r11
ram:000298d2  mov r11,r12
ram:000298d4  shr 0x3,r12
ram:000298d6  mov r12,r10
ram:000298d8  zxb r10
ram:000298da  andi 0x1,r10,r17
ram:000298de  cmp r0,r17
ram:000298e0  setfe r10
ram:000298e4  mov r29,r16
ram:000298e6  movea 0xfe,r0,r18
ram:000298ea  and r18,r16
ram:000298ec  andi 0x1,r10,r15
ram:000298f0  or r15,r16
ram:000298f2  mov r16,r29
ram:000298f4  zxb r29
ram:000298f6  mov r27,r6
ram:000298f8  jarl 0x0001ab84,lp
ram:000298fc  st.b r29,0x0[r28]
ram:00029900  mov r28,r11
ram:00029902  mov r11,r10
ram:00029904  ld.w 0xc[sp],lp
ram:00029908  ld.w 0x0[sp],r29
ram:0002990c  ld.w 0x4[sp],r28
ram:00029910  ld.w 0x8[sp],r27
ram:00029914  addi 0x10,sp,sp
ram:00029918  jmp [lp]
*/
