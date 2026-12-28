// FUN_ram_000a6b9c @ ram:000a6b9c  (322 bytes)

void FUN_ram_000a6b9c(void)

{
  byte bStack_7;
  undefined2 uStack_6;
  
  uStack_6 = 0;
  bStack_7 = 0;
  if (DAT_ram_010421ec < 3) {
    if (DAT_ram_010421ec == 0) {
      uStack_6 = 0;
      bStack_7 = 0;
    }
    else if (DAT_ram_010421ec == 1) {
      eeprom_read(0x98,&uStack_6,2);
      eeprom_read(0x9a,&bStack_7,1);
    }
    else {
      eeprom_read(0x9b,&uStack_6,2);
      eeprom_read(0x9d,&bStack_7,1);
    }
  }
  else if (DAT_ram_010421ec < 4) {
    uStack_6 = DAT_ram_010421fc;
    bStack_7 = DAT_ram_0104220a;
  }
  else if (DAT_ram_010421ec == 4) {
    eeprom_read(0x9e,&uStack_6,2);
    eeprom_read(0xa0,&bStack_7,1);
  }
  else if (DAT_ram_010421ec == 5) {
    uStack_6 = 0xffff;
    bStack_7 = 0;
  }
  FUN_ram_000a6b44(uStack_6);
  if ((bStack_7 & 1) == 0) {
    FUN_ram_000a66ca(7,2);
  }
  else {
    FUN_ram_000a665e(7,2);
  }
  if ((bStack_7 & 2) == 0) {
    FUN_ram_000a66ca(3,2);
  }
  else {
    FUN_ram_000a665e(3,2);
  }
  if ((bStack_7 & 4) == 0) {
    FUN_ram_000a66ca(8,2);
  }
  else {
    FUN_ram_000a665e(8,2);
  }
  if ((bStack_7 & 8) == 0) {
    FUN_ram_000a66ca(6,2);
  }
  else {
    FUN_ram_000a665e(6,2);
  }
  return;
}


/* ---- disassembly ----
ram:000a6b9c  add -0x8,sp
ram:000a6b9e  st.w lp,0x4[sp]
ram:000a6ba2  st.h r0,0x2[sp]
ram:000a6ba6  st.b r0,0x1[sp]
ram:000a6baa  movhi 0x104,r0,r10
ram:000a6bae  ld.w 0x21ec[r10],r10
ram:000a6bb2  cmp 0x3,r10
ram:000a6bb4  bnc 0x000a6bbe
ram:000a6bb6  cmp 0x1,r10
ram:000a6bb8  bc 0x000a6bca
ram:000a6bba  be 0x000a6bd4
ram:000a6bbc  br 0x000a6bf2
ram:000a6bbe  LAB_ram_000a6bbe: cmp 0x4,r10
ram:000a6bc0  bc 0x000a6c10
ram:000a6bc2  be 0x000a6c2a
ram:000a6bc4  cmp 0x5,r10
ram:000a6bc6  be 0x000a6c48
ram:000a6bc8  br 0x000a6c54
ram:000a6bca  LAB_ram_000a6bca: st.h r0,0x2[sp]
ram:000a6bce  st.b r0,0x1[sp]
ram:000a6bd2  br 0x000a6c54
ram:000a6bd4  LAB_ram_000a6bd4: movea 0x2,sp,r7
ram:000a6bd8  movea 0x98,r0,r6
ram:000a6bdc  mov 0x2,r8
ram:000a6bde  jarl 0x0006aab0,lp
ram:000a6be2  movea 0x9a,r0,r6
ram:000a6be6  movea 0x1,sp,r7
ram:000a6bea  mov 0x1,r8
ram:000a6bec  jarl 0x0006aab0,lp
ram:000a6bf0  br 0x000a6c54
ram:000a6bf2  LAB_ram_000a6bf2: movea 0x2,sp,r7
ram:000a6bf6  movea 0x9b,r0,r6
ram:000a6bfa  mov 0x2,r8
ram:000a6bfc  jarl 0x0006aab0,lp
ram:000a6c00  movea 0x9d,r0,r6
ram:000a6c04  movea 0x1,sp,r7
ram:000a6c08  mov 0x1,r8
ram:000a6c0a  jarl 0x0006aab0,lp
ram:000a6c0e  br 0x000a6c54
ram:000a6c10  LAB_ram_000a6c10: movhi 0x104,r0,r17
ram:000a6c14  ld.hu 0x21fc[r17],r17
ram:000a6c18  st.h r17,0x2[sp]
ram:000a6c1c  movhi 0x104,r0,r16
ram:000a6c20  ld.bu 0x220a[r16],r16
ram:000a6c24  st.b r16,0x1[sp]
ram:000a6c28  br 0x000a6c54
ram:000a6c2a  LAB_ram_000a6c2a: movea 0x2,sp,r7
ram:000a6c2e  movea 0x9e,r0,r6
ram:000a6c32  mov 0x2,r8
ram:000a6c34  jarl 0x0006aab0,lp
ram:000a6c38  movea 0xa0,r0,r6
ram:000a6c3c  movea 0x1,sp,r7
ram:000a6c40  mov 0x1,r8
ram:000a6c42  jarl 0x0006aab0,lp
ram:000a6c46  br 0x000a6c54
ram:000a6c48  LAB_ram_000a6c48: ori 0xffff,r0,r15
ram:000a6c4c  st.h r15,0x2[sp]
ram:000a6c50  st.b r0,0x1[sp]
ram:000a6c54  LAB_ram_000a6c54: ld.hu 0x2[sp],r14
ram:000a6c58  mov r14,r6
ram:000a6c5a  jarl 0x000a6b44,lp
ram:000a6c5e  ld.bu 0x1[sp],r12
ram:000a6c62  andi 0x1,r12,r13
ram:000a6c66  cmp r0,r13
ram:000a6c68  be 0x000a6c74
ram:000a6c6a  mov 0x7,r6
ram:000a6c6c  mov 0x2,r7
ram:000a6c6e  jarl 0x000a665e,lp
ram:000a6c72  br 0x000a6c7c
ram:000a6c74  LAB_ram_000a6c74: mov 0x7,r6
ram:000a6c76  mov 0x2,r7
ram:000a6c78  jarl 0x000a66ca,lp
ram:000a6c7c  LAB_ram_000a6c7c: ld.bu 0x1[sp],r10
ram:000a6c80  andi 0x2,r10,r11
ram:000a6c84  cmp r0,r11
ram:000a6c86  be 0x000a6c92
ram:000a6c88  mov 0x3,r6
ram:000a6c8a  mov 0x2,r7
ram:000a6c8c  jarl 0x000a665e,lp
ram:000a6c90  br 0x000a6c9a
ram:000a6c92  LAB_ram_000a6c92: mov 0x3,r6
ram:000a6c94  mov 0x2,r7
ram:000a6c96  jarl 0x000a66ca,lp
ram:000a6c9a  LAB_ram_000a6c9a: ld.bu 0x1[sp],r16
ram:000a6c9e  andi 0x4,r16,r17
ram:000a6ca2  cmp r0,r17
ram:000a6ca4  be 0x000a6cb0
ram:000a6ca6  mov 0x8,r6
ram:000a6ca8  mov 0x2,r7
ram:000a6caa  jarl 0x000a665e,lp
ram:000a6cae  br 0x000a6cb8
ram:000a6cb0  LAB_ram_000a6cb0: mov 0x8,r6
ram:000a6cb2  mov 0x2,r7
ram:000a6cb4  jarl 0x000a66ca,lp
ram:000a6cb8  LAB_ram_000a6cb8: ld.bu 0x1[sp],r14
ram:000a6cbc  andi 0x8,r14,r15
ram:000a6cc0  cmp r0,r15
ram:000a6cc2  be 0x000a6cce
ram:000a6cc4  mov 0x6,r6
ram:000a6cc6  mov 0x2,r7
ram:000a6cc8  jarl 0x000a665e,lp
ram:000a6ccc  br 0x000a6cd6
ram:000a6cce  LAB_ram_000a6cce: mov 0x6,r6
ram:000a6cd0  mov 0x2,r7
ram:000a6cd2  jarl 0x000a66ca,lp
ram:000a6cd6  LAB_ram_000a6cd6: ld.w 0x4[sp],lp
ram:000a6cda  add 0x8,sp
ram:000a6cdc  jmp [lp]
*/
