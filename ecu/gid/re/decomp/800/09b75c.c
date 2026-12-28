// FUN_ram_0009b75c @ ram:0009b75c  (186 bytes)

undefined1 FUN_ram_0009b75c(int param_1,byte param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    FUN_ram_0009b83a(param_1);
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    FUN_ram_0009b83a(param_1);
    uVar1 = 1;
  }
  else {
    if (5 < param_2) {
      if (param_2 == 6) {
        FUN_ram_0009b594(param_1,0);
        return 1;
      }
      if (param_2 < 8) {
        FUN_ram_0009b594(param_1,1);
        return 1;
      }
      if (param_2 == 8) {
        FUN_ram_0009b594(param_1,2);
        return 1;
      }
      if (param_2 == 9) {
        FUN_ram_0009b594(param_1,3);
        return 1;
      }
    }
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009b75c  add -0xc,sp
ram:0009b75e  st.w lp,0x8[sp]
ram:0009b762  st.w r28,0x4[sp]
ram:0009b766  st.w r29,0x0[sp]
ram:0009b76a  mov r6,r29
ram:0009b76c  mov r7,r10
ram:0009b76e  zxb r10
ram:0009b770  mov 0x1,r28
ram:0009b772  mov r10,r17
ram:0009b774  cmp r0,r17
ram:0009b776  bne 0x0009b7a2
ram:0009b778  mov r29,r6
ram:0009b77a  jarl 0x0009b83a,lp
ram:0009b77e  ld.w 0x4[r29],r6
ram:0009b782  movea 0x140,r0,r7
ram:0009b786  jarl 0x0008ddc2,lp
ram:0009b78a  ld.w 0x4[r29],r6
ram:0009b78e  mov 0x3,r7
ram:0009b790  jarl 0x0008ddda,lp
ram:0009b794  ld.w 0x4[r29],r6
ram:0009b798  mov 0x0,r7
ram:0009b79a  jarl 0x0008e186,lp
ram:0009b79e  mov 0x1,r11
ram:0009b7a0  br 0x0009b804
ram:0009b7a2  LAB_ram_0009b7a2: mov r10,r16
ram:0009b7a4  addi -0xfe,r16,r0
ram:0009b7a8  bne 0x0009b7b4
ram:0009b7aa  mov r29,r6
ram:0009b7ac  jarl 0x0009b83a,lp
ram:0009b7b0  mov 0x1,r11
ram:0009b7b2  br 0x0009b804
ram:0009b7b4  LAB_ram_0009b7b4: mov r10,r11
ram:0009b7b6  cmp 0x6,r11
ram:0009b7b8  bc 0x0009b7f0
ram:0009b7ba  be 0x0009b7c8
ram:0009b7bc  cmp 0x8,r11
ram:0009b7be  bc 0x0009b7d2
ram:0009b7c0  be 0x0009b7dc
ram:0009b7c2  cmp 0x9,r11
ram:0009b7c4  be 0x0009b7e6
ram:0009b7c6  br 0x0009b7f0
ram:0009b7c8  LAB_ram_0009b7c8: mov r29,r6
ram:0009b7ca  mov 0x0,r7
ram:0009b7cc  jarl 0x0009b594,lp
ram:0009b7d0  br 0x0009b7fe
ram:0009b7d2  LAB_ram_0009b7d2: mov r29,r6
ram:0009b7d4  mov 0x1,r7
ram:0009b7d6  jarl 0x0009b594,lp
ram:0009b7da  br 0x0009b7fe
ram:0009b7dc  LAB_ram_0009b7dc: mov r29,r6
ram:0009b7de  mov 0x2,r7
ram:0009b7e0  jarl 0x0009b594,lp
ram:0009b7e4  br 0x0009b7fe
ram:0009b7e6  LAB_ram_0009b7e6: mov r29,r6
ram:0009b7e8  mov 0x3,r7
ram:0009b7ea  jarl 0x0009b594,lp
ram:0009b7ee  br 0x0009b7fe
ram:0009b7f0  LAB_ram_0009b7f0: mov r29,r6
ram:0009b7f2  mov r10,r15
ram:0009b7f4  mov r15,r7
ram:0009b7f6  jarl 0x0008ebac,lp
ram:0009b7fa  mov r10,r11
ram:0009b7fc  mov r11,r28
ram:0009b7fe  LAB_ram_0009b7fe: mov r28,r14
ram:0009b800  mov r14,r11
ram:0009b802  zxb r11
ram:0009b804  LAB_ram_0009b804: mov r11,r10
ram:0009b806  ld.w 0x8[sp],lp
ram:0009b80a  ld.w 0x0[sp],r29
ram:0009b80e  ld.w 0x4[sp],r28
ram:0009b812  add 0xc,sp
ram:0009b814  jmp [lp]
*/
