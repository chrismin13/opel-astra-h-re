// FUN_ram_00086256 @ ram:00086256  (122 bytes)

undefined1 FUN_ram_00086256(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 auStack_10 [8];
  
  if (*(char *)(param_2 + 8) == '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_ram_000bcaae(auStack_10,&DAT_ram_000d7ca0);
    }
    else {
      FUN_ram_000bcaae(auStack_10,&DAT_ram_000d7cac);
    }
  }
  else {
    FUN_ram_000bcaae(auStack_10,"%d.%d",*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  }
  uVar1 = FUN_ram_00038e8c(param_1,auStack_10);
  return uVar1;
}


/* ---- disassembly ----
ram:00086256  add -0x10,sp
ram:00086258  st.w lp,0xc[sp]
ram:0008625c  st.w r29,0x8[sp]
ram:00086260  mov r6,r29
ram:00086262  mov r7,r10
ram:00086264  ld.bu 0x8[r10],r17
ram:00086268  cmp r0,r17
ram:0008626a  be 0x00086288
ram:0008626c  movea 0x0,sp,r6
ram:00086270  ld.bu 0x2[r10],r16
ram:00086274  mov r16,r8
ram:00086276  ld.bu 0x3[r10],r15
ram:0008627a  mov r15,r9
ram:0008627c  mov 0xd7ca4,r7
ram:00086282  jarl 0x000bcaae,lp
ram:00086286  br 0x000862ae
ram:00086288  LAB_ram_00086288: ld.w 0x4[r10],r14
ram:0008628c  cmp r0,r14
ram:0008628e  bne 0x000862a0
ram:00086290  movea 0x0,sp,r6
ram:00086294  mov 0xd7ca0,r7
ram:0008629a  jarl 0x000bcaae,lp
ram:0008629e  br 0x000862ae
ram:000862a0  LAB_ram_000862a0: movea 0x0,sp,r6
ram:000862a4  mov 0xd7cac,r7
ram:000862aa  jarl 0x000bcaae,lp
ram:000862ae  LAB_ram_000862ae: mov r29,r6
ram:000862b0  movea 0x0,sp,r7
ram:000862b4  jarl 0x00038e8c,lp
ram:000862b8  mov r10,r11
ram:000862ba  mov r11,r13
ram:000862bc  mov r13,r11
ram:000862be  zxb r11
ram:000862c0  mov r11,r10
ram:000862c2  ld.w 0xc[sp],lp
ram:000862c6  ld.w 0x8[sp],r29
ram:000862ca  addi 0x10,sp,sp
ram:000862ce  jmp [lp]
*/
