// FUN_ram_00038ba6 @ ram:00038ba6  (112 bytes)

undefined4 FUN_ram_00038ba6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_1 * 8);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_ram_00038dee(iVar1);
    if (iVar2 != 0) break;
    iVar1 = FUN_ram_000386ca(&DAT_ram_01045134 + param_1 * 8,iVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:00038ba6  add -0xc,sp
ram:00038ba8  st.w lp,0x8[sp]
ram:00038bac  st.w r28,0x4[sp]
ram:00038bb0  st.w r29,0x0[sp]
ram:00038bb4  mov r6,r28
ram:00038bb6  mov r28,r16
ram:00038bb8  shl 0x3,r16
ram:00038bba  mov r16,r17
ram:00038bbc  mov 0x1045134,r14
ram:00038bc2  mov r17,r15
ram:00038bc4  add r14,r15
ram:00038bc6  mov r15,r6
ram:00038bc8  jarl 0x0003869c,lp
ram:00038bcc  mov r10,r11
ram:00038bce  mov r11,r29
ram:00038bd0  br 0x00038bfe
ram:00038bd2  LAB_ram_00038bd2: mov r29,r6
ram:00038bd4  jarl 0x00038dee,lp
ram:00038bd8  mov r10,r11
ram:00038bda  cmp r0,r11
ram:00038bdc  be 0x00038be2
ram:00038bde  mov 0x1,r11
ram:00038be0  br 0x00038c04
ram:00038be2  LAB_ram_00038be2: mov r28,r12
ram:00038be4  shl 0x3,r12
ram:00038be6  mov r12,r13
ram:00038be8  mov 0x1045134,r10
ram:00038bee  mov r13,r11
ram:00038bf0  add r10,r11
ram:00038bf2  mov r11,r6
ram:00038bf4  mov r29,r7
ram:00038bf6  jarl 0x000386ca,lp
ram:00038bfa  mov r10,r11
ram:00038bfc  mov r11,r29
ram:00038bfe  LAB_ram_00038bfe: cmp r0,r29
ram:00038c00  bne 0x00038bd2
ram:00038c02  mov 0x0,r11
ram:00038c04  LAB_ram_00038c04: mov r11,r10
ram:00038c06  ld.w 0x8[sp],lp
ram:00038c0a  ld.w 0x0[sp],r29
ram:00038c0e  ld.w 0x4[sp],r28
ram:00038c12  add 0xc,sp
ram:00038c14  jmp [lp]
*/
