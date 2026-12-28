// FUN_ram_0001e496 @ ram:0001e496  (158 bytes)

undefined4 FUN_ram_0001e496(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_ram_0001e710(&DAT_ram_000cba04,0xc,0,0x20,
                           (uint)CONCAT12(*param_1,CONCAT11(param_1[1],param_1[2])));
  if (iVar2 == 0xffff) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_ram_0003ef98(iVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_ram_0003ef00(iVar2);
      if (iVar3 == 0) {
        uVar1 = FUN_ram_0001e3a4(iVar2);
        param_1[3] = uVar1;
      }
      else {
        param_1[3] = 0;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0001e496  add -0x10,sp
ram:0001e498  st.w lp,0xc[sp]
ram:0001e49c  st.w r28,0x8[sp]
ram:0001e4a0  st.w r29,0x4[sp]
ram:0001e4a4  mov r6,r29
ram:0001e4a6  ld.bu 0x0[r29],r17
ram:0001e4aa  mov r17,r16
ram:0001e4ac  mov r16,r15
ram:0001e4ae  shl 0x10,r15
ram:0001e4b0  ld.bu 0x1[r29],r14
ram:0001e4b4  mov r14,r13
ram:0001e4b6  mov r13,r12
ram:0001e4b8  shl 0x8,r12
ram:0001e4ba  ld.bu 0x2[r29],r11
ram:0001e4be  mov r11,r10
ram:0001e4c0  or r12,r10
ram:0001e4c2  or r15,r10
ram:0001e4c4  mov 0xcba04,r6
ram:0001e4ca  st.w r10,0x0[sp]
ram:0001e4ce  mov 0xc,r7
ram:0001e4d0  mov 0x0,r8
ram:0001e4d2  movea 0x20,r0,r9
ram:0001e4d6  jarl 0x0001e710,lp
ram:0001e4da  mov r10,r11
ram:0001e4dc  mov r11,r28
ram:0001e4de  mov r28,r17
ram:0001e4e0  xori 0xffff,r17,r0
ram:0001e4e4  bne 0x0001e4ea
ram:0001e4e6  mov 0x0,r11
ram:0001e4e8  br 0x0001e520
ram:0001e4ea  LAB_ram_0001e4ea: mov r28,r16
ram:0001e4ec  mov r16,r6
ram:0001e4ee  jarl 0x0003ef98,lp
ram:0001e4f2  mov r10,r11
ram:0001e4f4  cmp r0,r11
ram:0001e4f6  bne 0x0001e4fc
ram:0001e4f8  mov 0x0,r11
ram:0001e4fa  br 0x0001e520
ram:0001e4fc  LAB_ram_0001e4fc: mov r28,r15
ram:0001e4fe  mov r15,r6
ram:0001e500  jarl 0x0003ef00,lp
ram:0001e504  mov r10,r11
ram:0001e506  cmp r0,r11
ram:0001e508  be 0x0001e510
ram:0001e50a  st.b r0,0x3[r29]
ram:0001e50e  br 0x0001e51e
ram:0001e510  LAB_ram_0001e510: mov r28,r14
ram:0001e512  mov r14,r6
ram:0001e514  jarl 0x0001e3a4,lp
ram:0001e518  mov r10,r11
ram:0001e51a  st.b r11,0x3[r29]
ram:0001e51e  LAB_ram_0001e51e: mov 0x1,r11
ram:0001e520  LAB_ram_0001e520: mov r11,r10
ram:0001e522  ld.w 0xc[sp],lp
ram:0001e526  ld.w 0x4[sp],r29
ram:0001e52a  ld.w 0x8[sp],r28
ram:0001e52e  addi 0x10,sp,sp
ram:0001e532  jmp [lp]
*/
