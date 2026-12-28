// FUN_ram_0003699c @ ram:0003699c  (122 bytes)

undefined1 FUN_ram_0003699c(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte local_d;
  
  uVar1 = 0;
  iVar2 = eeprom_read(0x8a,&local_d,1);
  if (iVar2 != 0) {
    if (param_2 == '\0') {
      local_d = local_d & 0xef;
    }
    else {
      local_d = local_d | 0x10;
    }
    uVar1 = FUN_ram_0006a736(0x8a,&local_d,1);
    FUN_ram_0003a638(0xeb,0,0);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003699c  add -0x10,sp
ram:0003699e  st.w lp,0xc[sp]
ram:000369a2  st.w r28,0x8[sp]
ram:000369a6  st.w r29,0x4[sp]
ram:000369aa  mov r7,r29
ram:000369ac  zxb r29
ram:000369ae  mov 0x0,r28
ram:000369b0  movea 0x8a,r0,r6
ram:000369b4  movea 0x3,sp,r7
ram:000369b8  mov 0x1,r8
ram:000369ba  jarl 0x0006aa30,lp
ram:000369be  mov r10,r11
ram:000369c0  cmp r0,r11
ram:000369c2  be 0x000369fc
ram:000369c4  mov r29,r17
ram:000369c6  cmp r0,r17
ram:000369c8  be 0x000369d4
ram:000369ca  movea 0x3,sp,r16
ram:000369ce  set1 0x4,0x0[r16]
ram:000369d2  br 0x000369e0
ram:000369d4  LAB_ram_000369d4: ld.bu 0x3[sp],r15
ram:000369d8  andi 0xef,r15,r15
ram:000369dc  st.b r15,0x3[sp]
ram:000369e0  LAB_ram_000369e0: movea 0x8a,r0,r6
ram:000369e4  movea 0x3,sp,r7
ram:000369e8  mov 0x1,r8
ram:000369ea  jarl 0x0006a736,lp
ram:000369ee  mov r10,r28
ram:000369f0  movea 0xeb,r0,r6
ram:000369f4  mov 0x0,r7
ram:000369f6  mov 0x0,r8
ram:000369f8  jarl 0x0003a638,lp
ram:000369fc  LAB_ram_000369fc: mov r28,r14
ram:000369fe  mov r14,r11
ram:00036a00  zxb r11
ram:00036a02  mov r11,r10
ram:00036a04  ld.w 0xc[sp],lp
ram:00036a08  ld.w 0x4[sp],r29
ram:00036a0c  ld.w 0x8[sp],r28
ram:00036a10  addi 0x10,sp,sp
ram:00036a14  jmp [lp]
*/
