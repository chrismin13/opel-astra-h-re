// FUN_ram_0009c4ba @ ram:0009c4ba  (174 bytes)

undefined1 FUN_ram_0009c4ba(int param_1,byte param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_ram_0009c576(param_1);
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x140);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    FUN_ram_0009c576(param_1);
    uVar1 = 1;
  }
  else {
    if (5 < param_2) {
      if (param_2 == 6) {
        uVar2 = FUN_ram_0009e864();
        FUN_ram_0009ebe6(uVar2,2);
        return 1;
      }
      if (param_2 < 8) {
        uVar2 = FUN_ram_0009e864();
        FUN_ram_0009ebe6(uVar2,0);
        return 1;
      }
      if (param_2 == 8) {
        uVar2 = FUN_ram_0009e864();
        FUN_ram_0009ebe6(uVar2,1);
        return 1;
      }
    }
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009c4ba  add -0xc,sp
ram:0009c4bc  st.w lp,0x8[sp]
ram:0009c4c0  st.w r28,0x4[sp]
ram:0009c4c4  st.w r29,0x0[sp]
ram:0009c4c8  mov r6,r29
ram:0009c4ca  mov r7,r10
ram:0009c4cc  zxb r10
ram:0009c4ce  mov 0x1,r28
ram:0009c4d0  mov r10,r17
ram:0009c4d2  cmp r0,r17
ram:0009c4d4  bne 0x0009c4f6
ram:0009c4d6  mov r29,r6
ram:0009c4d8  jarl 0x0009c576,lp
ram:0009c4dc  ld.w 0x4[r29],r6
ram:0009c4e0  movea 0x140,r0,r7
ram:0009c4e4  jarl 0x0008ddc2,lp
ram:0009c4e8  ld.w 0x4[r29],r6
ram:0009c4ec  mov 0x0,r7
ram:0009c4ee  jarl 0x0008e186,lp
ram:0009c4f2  mov 0x1,r11
ram:0009c4f4  br 0x0009c556
ram:0009c4f6  LAB_ram_0009c4f6: mov r10,r16
ram:0009c4f8  addi -0xfe,r16,r0
ram:0009c4fc  bne 0x0009c508
ram:0009c4fe  mov r29,r6
ram:0009c500  jarl 0x0009c576,lp
ram:0009c504  mov 0x1,r11
ram:0009c506  br 0x0009c556
ram:0009c508  LAB_ram_0009c508: mov r10,r11
ram:0009c50a  cmp 0x6,r11
ram:0009c50c  bc 0x0009c542
ram:0009c50e  be 0x0009c518
ram:0009c510  cmp 0x8,r11
ram:0009c512  bc 0x0009c526
ram:0009c514  be 0x0009c534
ram:0009c516  br 0x0009c542
ram:0009c518  LAB_ram_0009c518: jarl 0x0009e864,lp
ram:0009c51c  mov r10,r6
ram:0009c51e  mov 0x2,r7
ram:0009c520  jarl 0x0009ebe6,lp
ram:0009c524  br 0x0009c550
ram:0009c526  LAB_ram_0009c526: jarl 0x0009e864,lp
ram:0009c52a  mov r10,r6
ram:0009c52c  mov 0x0,r7
ram:0009c52e  jarl 0x0009ebe6,lp
ram:0009c532  br 0x0009c550
ram:0009c534  LAB_ram_0009c534: jarl 0x0009e864,lp
ram:0009c538  mov r10,r6
ram:0009c53a  mov 0x1,r7
ram:0009c53c  jarl 0x0009ebe6,lp
ram:0009c540  br 0x0009c550
ram:0009c542  LAB_ram_0009c542: mov r29,r6
ram:0009c544  mov r10,r15
ram:0009c546  mov r15,r7
ram:0009c548  jarl 0x0008ebac,lp
ram:0009c54c  mov r10,r11
ram:0009c54e  mov r11,r28
ram:0009c550  LAB_ram_0009c550: mov r28,r14
ram:0009c552  mov r14,r11
ram:0009c554  zxb r11
ram:0009c556  LAB_ram_0009c556: mov r11,r10
ram:0009c558  ld.w 0x8[sp],lp
ram:0009c55c  ld.w 0x0[sp],r29
ram:0009c560  ld.w 0x4[sp],r28
ram:0009c564  add 0xc,sp
ram:0009c566  jmp [lp]
*/
