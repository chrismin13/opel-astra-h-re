// FUN_ram_0004029c @ ram:0004029c  (112 bytes)

undefined4 FUN_ram_0004029c(char param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    uVar2 = 0x31;
  }
  else if (*param_2 == '\x01') {
    if (param_1 == '\0') {
      iVar1 = FUN_ram_0006a91c(0,0x3a2);
      if (iVar1 == 2) {
        uVar2 = 0x78;
      }
      else {
        iVar1 = FUN_ram_000a84ac();
        if (iVar1 == 0) {
          uVar2 = 0x78;
        }
        else {
          FUN_ram_000a5764();
          FUN_ram_0003f0b6();
          uVar2 = 0x22;
        }
      }
    }
    else {
      eeprom_shutdown();
      uVar2 = 0x78;
    }
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004029c  add -0x4,sp
ram:0004029e  st.w lp,0x0[sp]
ram:000402a2  zxb r6
ram:000402a4  zxb r9
ram:000402a6  mov r9,r17
ram:000402a8  cmp r0,r17
ram:000402aa  be 0x000402fe
ram:000402ac  ld.bu 0x0[r7],r16
ram:000402b0  cmp 0x1,r16
ram:000402b2  bne 0x000402f8
ram:000402b4  mov r6,r15
ram:000402b6  cmp r0,r15
ram:000402b8  be 0x000402c4
ram:000402ba  jarl 0x0006a8f8,lp
ram:000402be  movea 0x78,r0,r11
ram:000402c2  br 0x00040302
ram:000402c4  LAB_ram_000402c4: mov 0x0,r6
ram:000402c6  movea 0x3a2,r0,r7
ram:000402ca  jarl 0x0006a91c,lp
ram:000402ce  mov r10,r11
ram:000402d0  cmp 0x2,r11
ram:000402d2  bne 0x000402da
ram:000402d4  movea 0x78,r0,r11
ram:000402d8  br 0x00040302
ram:000402da  LAB_ram_000402da: jarl 0x000a84ac,lp
ram:000402de  mov r10,r11
ram:000402e0  cmp r0,r11
ram:000402e2  bne 0x000402ea
ram:000402e4  movea 0x78,r0,r11
ram:000402e8  br 0x00040302
ram:000402ea  LAB_ram_000402ea: jarl 0x000a5764,lp
ram:000402ee  jarl 0x0003f0b6,lp
ram:000402f2  movea 0x22,r0,r11
ram:000402f6  br 0x00040302
ram:000402f8  LAB_ram_000402f8: movea 0x12,r0,r11
ram:000402fc  br 0x00040302
ram:000402fe  LAB_ram_000402fe: movea 0x31,r0,r11
ram:00040302  LAB_ram_00040302: mov r11,r10
ram:00040304  ld.w 0x0[sp],lp
ram:00040308  add 0x4,sp
ram:0004030a  jmp [lp]
*/
