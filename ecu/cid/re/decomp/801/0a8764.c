// loader_receive @ ram:000a8764  (256 bytes)

/* Receives a program over the serial line into 0x3FF8000 and starts it */

void loader_receive(void)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = '\x02';
  uVar3 = 0;
  pbVar1 = (byte *)&SUB_ram_03ff8000;
  led_set(0,0);
  while (cVar2 != '\0') {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      if (cVar2 == '\x02') {
        uVar3 = (uint)DAT_ram_fffffa42 << 8;
      }
      else {
        uVar3 = DAT_ram_fffffa42 | uVar3;
      }
      cVar2 = cVar2 + -1;
    }
  }
  led_set(0,1);
  led_set(0,0);
  while (uVar3 != 0) {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      *pbVar1 = DAT_ram_fffffa42;
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 - 1 & 0xffff;
    }
  }
  led_set(0,1);
  led_set(0,0);
  led_set(0,1);
  (*(code *)&SUB_ram_03ff8000)();
  return;
}


/* ---- disassembly ----
ram:000a8764  addi -0x14,sp,sp
ram:000a8768  st.w lp,0x10[sp]
ram:000a876c  st.w r26,0xc[sp]
ram:000a8770  st.w r27,0x8[sp]
ram:000a8774  st.w r28,0x4[sp]
ram:000a8778  st.w r29,0x0[sp]
ram:000a877c  mov 0x2,r28
ram:000a877e  mov 0x0,r29
ram:000a8780  mov 0x3ff8000,r27
ram:000a8786  mov 0x3ff8000,r26
ram:000a878c  mov 0x0,r6
ram:000a878e  mov 0x0,r7
ram:000a8790  jarl 0x000a3f4e,lp
ram:000a8794  br 0x000a87dc
ram:000a8796  LAB_ram_000a8796: ld.bu -0xe8c[r0],r16
ram:000a879a  andi 0x80,r16,r17
ram:000a879e  cmp r0,r17
ram:000a87a0  be 0x000a87dc
ram:000a87a2  movea -0xe8c,r0,r15
ram:000a87a6  ld.bu 0x0[r15],r14
ram:000a87aa  andi 0x7f,r14,r14
ram:000a87ae  st.b r14,0x0[r15]
ram:000a87b2  ld.bu -0x5be[r0],r10
ram:000a87b6  mov r28,r13
ram:000a87b8  cmp 0x2,r13
ram:000a87ba  bne 0x000a87ca
ram:000a87bc  mov r10,r12
ram:000a87be  mov r12,r11
ram:000a87c0  shl 0x8,r11
ram:000a87c2  mov r11,r10
ram:000a87c4  zxh r10
ram:000a87c6  mov r10,r29
ram:000a87c8  br 0x000a87d8
ram:000a87ca  LAB_ram_000a87ca: mov r29,r17
ram:000a87cc  mov r10,r16
ram:000a87ce  mov r16,r15
ram:000a87d0  or r17,r15
ram:000a87d2  mov r15,r14
ram:000a87d4  zxh r14
ram:000a87d6  mov r14,r29
ram:000a87d8  LAB_ram_000a87d8: add -0x1,r28
ram:000a87da  zxb r28
ram:000a87dc  LAB_ram_000a87dc: mov r28,r13
ram:000a87de  cmp r0,r13
ram:000a87e0  bne 0x000a8796
ram:000a87e2  mov 0x0,r6
ram:000a87e4  mov 0x1,r7
ram:000a87e6  jarl 0x000a3f4e,lp
ram:000a87ea  mov 0x0,r6
ram:000a87ec  mov 0x0,r7
ram:000a87ee  jarl 0x000a3f4e,lp
ram:000a87f2  br 0x000a881e
ram:000a87f4  LAB_ram_000a87f4: ld.bu -0xe8c[r0],r11
ram:000a87f8  andi 0x80,r11,r12
ram:000a87fc  cmp r0,r12
ram:000a87fe  be 0x000a881e
ram:000a8800  movea -0xe8c,r0,r10
ram:000a8804  ld.bu 0x0[r10],r17
ram:000a8808  andi 0x7f,r17,r17
ram:000a880c  st.b r17,0x0[r10]
ram:000a8810  ld.bu -0x5be[r0],r16
ram:000a8814  st.b r16,0x0[r27]
ram:000a8818  add 0x1,r27
ram:000a881a  add -0x1,r29
ram:000a881c  zxh r29
ram:000a881e  LAB_ram_000a881e: mov r29,r15
ram:000a8820  cmp r0,r15
ram:000a8822  bne 0x000a87f4
ram:000a8824  mov 0x0,r6
ram:000a8826  mov 0x1,r7
ram:000a8828  jarl 0x000a3f4e,lp
ram:000a882c  mov 0x0,r6
ram:000a882e  mov 0x0,r7
ram:000a8830  jarl 0x000a3f4e,lp
ram:000a8834  mov r29,r14
ram:000a8836  cmp r0,r14
ram:000a8838  bne 0x000a884a
ram:000a883a  mov 0x0,r6
ram:000a883c  mov 0x1,r7
ram:000a883e  jarl 0x000a3f4e,lp
ram:000a8842  mov 0xa884a,lp
ram:000a8848  jmp [r26]
ram:000a884a  LAB_ram_000a884a: ld.w 0x10[sp],lp
ram:000a884e  ld.w 0x0[sp],r29
ram:000a8852  ld.w 0x4[sp],r28
ram:000a8856  ld.w 0x8[sp],r27
ram:000a885a  ld.w 0xc[sp],r26
ram:000a885e  addi 0x14,sp,sp
ram:000a8862  jmp [lp]
*/
