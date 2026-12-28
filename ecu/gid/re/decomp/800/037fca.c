// FUN_ram_00037fca @ ram:00037fca  (92 bytes)

undefined4 FUN_ram_00037fca(ushort *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_2 == (undefined1 *)0x0) || (param_1[1] == *param_1)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined1 *)
                (((uint)*param_1 -
                 (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f)))
                + *(int *)(param_1 + 4));
    *param_1 = *param_1 + 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00037fca  mov 0x1,r9
ram:00037fcc  cmp r0,r7
ram:00037fce  be 0x00037fe0
ram:00037fd0  ld.hu 0x2[r6],r17
ram:00037fd4  ld.hu 0x0[r6],r16
ram:00037fd8  mov r17,r15
ram:00037fda  sub r16,r15
ram:00037fdc  cmp r0,r15
ram:00037fde  bne 0x00037fe4
ram:00037fe0  LAB_ram_00037fe0: mov 0x0,r9
ram:00037fe2  br 0x0003801e
ram:00037fe4  LAB_ram_00037fe4: ld.hu 0x0[r6],r14
ram:00037fe8  ld.hu 0x0[r6],r13
ram:00037fec  ld.bu 0xe[r6],r12
ram:00037ff0  mov r13,r11
ram:00037ff2  sar r12,r11
ram:00037ff6  ld.bu 0xe[r6],r10
ram:00037ffa  mov r11,r17
ram:00037ffc  shl r10,r17
ram:00038000  mov r14,r16
ram:00038002  sub r17,r16
ram:00038004  ld.w 0x8[r6],r14
ram:00038008  mov r16,r15
ram:0003800a  add r14,r15
ram:0003800c  ld.bu 0x0[r15],r13
ram:00038010  st.b r13,0x0[r7]
ram:00038014  ld.hu 0x0[r6],r12
ram:00038018  add 0x1,r12
ram:0003801a  st.h r12,0x0[r6]
ram:0003801e  LAB_ram_0003801e: mov r9,r11
ram:00038020  zxb r11
ram:00038022  mov r11,r10
ram:00038024  jmp [lp]
*/
