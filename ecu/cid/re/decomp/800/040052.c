// did_CB_part_number @ ram:00040052  (112 bytes)

/* DID CB: EEPROM 0x10E-0x111 */

undefined4 did_CB_part_number(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x10e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = diag_programming_active();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = eeprom_write_check(0x10e,param_2,4);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040052  add -0xc,sp
ram:00040054  st.w lp,0x8[sp]
ram:00040058  st.w r28,0x4[sp]
ram:0004005c  st.w r29,0x0[sp]
ram:00040060  mov r7,r28
ram:00040062  zxb r9
ram:00040064  mov 0x0,r29
ram:00040066  mov r9,r17
ram:00040068  cmp r0,r17
ram:0004006a  be 0x00040094
ram:0004006c  jarl 0x0001d338,lp
ram:00040070  mov r10,r11
ram:00040072  cmp r0,r11
ram:00040074  be 0x0004008e
ram:00040076  mov r28,r7
ram:00040078  movea 0x10e,r0,r6
ram:0004007c  mov 0x4,r8
ram:0004007e  jarl 0x00069156,lp
ram:00040082  mov r10,r11
ram:00040084  cmp r0,r11
ram:00040086  bne 0x000400aa
ram:00040088  movea 0x22,r0,r29
ram:0004008c  br 0x000400aa
ram:0004008e  LAB_ram_0004008e: movea 0x22,r0,r29
ram:00040092  br 0x000400aa
ram:00040094  LAB_ram_00040094: mov r28,r7
ram:00040096  movea 0x10e,r0,r6
ram:0004009a  mov 0x4,r8
ram:0004009c  jarl 0x00069348,lp
ram:000400a0  mov r10,r11
ram:000400a2  cmp r0,r11
ram:000400a4  bne 0x000400aa
ram:000400a6  movea 0x22,r0,r29
ram:000400aa  LAB_ram_000400aa: mov r29,r16
ram:000400ac  mov r16,r11
ram:000400ae  zxb r11
ram:000400b0  mov r11,r10
ram:000400b2  ld.w 0x8[sp],lp
ram:000400b6  ld.w 0x0[sp],r29
ram:000400ba  ld.w 0x4[sp],r28
ram:000400be  add 0xc,sp
ram:000400c0  jmp [lp]
*/
