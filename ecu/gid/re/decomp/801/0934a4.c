// FUN_ram_000934a4 @ ram:000934a4  (168 bytes)

void FUN_ram_000934a4(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  if ((param_2 & 2) != 0) {
    if (*(char *)(param_1 + 0x2188) == '\0') {
      uVar2 = FuMain_get();
      FUN_ram_00090b2a(uVar2);
    }
    uVar2 = FUN_ram_0009f62e();
    bVar1 = FUN_ram_0009f6fa(uVar2);
    DAT_ram_0104582e = DAT_ram_0104582e & 0xf0 | bVar1 & 0xf;
    FUN_ram_000120a4(0xb);
    if ((param_2 & 6) != 6) {
      DAT_ram_0104582e = DAT_ram_0104582e & 0x7f | ~(DAT_ram_0104582e >> 7) << 7;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000934a4  add -0x8,sp
ram:000934a6  st.w lp,0x4[sp]
ram:000934aa  st.w r29,0x0[sp]
ram:000934ae  mov r7,r29
ram:000934b0  zxh r29
ram:000934b2  mov r29,r17
ram:000934b4  andi 0x2,r17,r16
ram:000934b8  cmp r0,r16
ram:000934ba  be 0x00093540
ram:000934bc  ld.bu 0x2188[r6],r15
ram:000934c0  cmp r0,r15
ram:000934c2  bne 0x000934ce
ram:000934c4  jarl 0x00093136,lp
ram:000934c8  mov r10,r6
ram:000934ca  jarl 0x00090b2a,lp
ram:000934ce  LAB_ram_000934ce: jarl 0x0009f62e,lp
ram:000934d2  mov r10,r6
ram:000934d4  jarl 0x0009f6fa,lp
ram:000934d8  zxb r10
ram:000934da  mov r10,r11
ram:000934dc  movhi 0x104,r0,r10
ram:000934e0  ld.b 0x582e[r10],r10
ram:000934e4  movea 0xf0,r0,r18
ram:000934e8  and r18,r10
ram:000934ea  andi 0xf,r11,r11
ram:000934ee  or r11,r10
ram:000934f0  movhi 0x104,r0,r1
ram:000934f4  st.b r10,0x582e[r1]
ram:000934f8  mov 0xb,r6
ram:000934fa  jarl 0x000120a4,lp
ram:000934fe  mov r29,r14
ram:00093500  andi 0x6,r14,r13
ram:00093504  cmp 0x6,r13
ram:00093506  be 0x00093540
ram:00093508  mov 0x0,r10
ram:0009350a  movhi 0x104,r0,r12
ram:0009350e  ld.bu 0x582e[r12],r12
ram:00093512  mov r12,r11
ram:00093514  shl 0x18,r11
ram:00093516  shr 0x1f,r11
ram:00093518  mov r11,r12
ram:0009351a  mov r12,r10
ram:0009351c  not r10,r17
ram:0009351e  andi 0x1,r17,r16
ram:00093522  movhi 0x104,r0,r15
ram:00093526  ld.b 0x582e[r15],r15
ram:0009352a  movea 0x7f,r0,r18
ram:0009352e  and r18,r15
ram:00093530  andi 0x1,r16,r14
ram:00093534  shl 0x7,r14
ram:00093536  or r14,r15
ram:00093538  movhi 0x104,r0,r1
ram:0009353c  st.b r15,0x582e[r1]
ram:00093540  LAB_ram_00093540: ld.w 0x4[sp],lp
ram:00093544  ld.w 0x0[sp],r29
ram:00093548  add 0x8,sp
ram:0009354a  jmp [lp]
*/
