// FUN_ram_0003f458 @ ram:0003f458  (196 bytes)

undefined4 FUN_ram_0003f458(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2 + 1,&DAT_ram_01046327,0x28);
  }
  else if (*param_2 == '\x01') {
    if ((byte)param_2[1] < 0x65) {
      FUN_ram_0003c1a8(1,param_2[1],CONCAT11(param_2[2],param_2[3]));
    }
    else {
      uVar1 = 0x22;
    }
  }
  else if (*param_2 == '\0') {
    FUN_ram_0003c1a8(0,1,1);
  }
  else if (*param_2 == '\x02') {
    FUN_ram_0003c0fe();
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003f458  add -0x8,sp
ram:0003f45a  st.w lp,0x4[sp]
ram:0003f45e  st.w r29,0x0[sp]
ram:0003f462  mov r7,lp
ram:0003f464  zxb r9
ram:0003f466  mov 0x0,r29
ram:0003f468  mov r9,r17
ram:0003f46a  cmp r0,r17
ram:0003f46c  be 0x0003f4f6
ram:0003f46e  ld.bu 0x0[lp],r16
ram:0003f472  cmp 0x1,r16
ram:0003f474  bne 0x0003f4ce
ram:0003f476  addi 0x1,lp,r15
ram:0003f47a  ld.bu 0x0[r15],r14
ram:0003f47e  addi -0x65,r14,r0
ram:0003f482  bc 0x0003f4c8
ram:0003f484  addi 0x2,lp,r13
ram:0003f488  ld.bu 0x0[r13],r12
ram:0003f48c  mov r12,r10
ram:0003f48e  mov r10,r11
ram:0003f490  mov r11,r10
ram:0003f492  shl 0x8,r10
ram:0003f494  mov r10,r17
ram:0003f496  zxh r17
ram:0003f498  mov r17,r10
ram:0003f49a  mov r10,r16
ram:0003f49c  addi 0x3,lp,r15
ram:0003f4a0  ld.bu 0x0[r15],r14
ram:0003f4a4  mov r14,r13
ram:0003f4a6  andi 0xff,r13,r12
ram:0003f4aa  mov r12,r11
ram:0003f4ac  or r16,r11
ram:0003f4ae  mov r11,r10
ram:0003f4b0  zxh r10
ram:0003f4b2  addi 0x1,lp,r17
ram:0003f4b6  ld.bu 0x0[r17],r16
ram:0003f4ba  mov r16,r7
ram:0003f4bc  mov r10,r15
ram:0003f4be  mov r15,r8
ram:0003f4c0  mov 0x1,r6
ram:0003f4c2  jarl 0x0003c1a8,lp
ram:0003f4c6  br 0x0003f50a
ram:0003f4c8  LAB_ram_0003f4c8: movea 0x22,r0,r29
ram:0003f4cc  br 0x0003f50a
ram:0003f4ce  LAB_ram_0003f4ce: ld.bu 0x0[lp],r14
ram:0003f4d2  cmp r0,r14
ram:0003f4d4  bne 0x0003f4e2
ram:0003f4d6  mov 0x0,r6
ram:0003f4d8  mov 0x1,r7
ram:0003f4da  mov 0x1,r8
ram:0003f4dc  jarl 0x0003c1a8,lp
ram:0003f4e0  br 0x0003f50a
ram:0003f4e2  LAB_ram_0003f4e2: ld.bu 0x0[lp],r13
ram:0003f4e6  cmp 0x2,r13
ram:0003f4e8  bne 0x0003f4f0
ram:0003f4ea  jarl 0x0003c0fe,lp
ram:0003f4ee  br 0x0003f50a
ram:0003f4f0  LAB_ram_0003f4f0: movea 0x31,r0,r29
ram:0003f4f4  br 0x0003f50a
ram:0003f4f6  LAB_ram_0003f4f6: addi 0x1,lp,r12
ram:0003f4fa  mov r12,r6
ram:0003f4fc  mov 0x1046327,r7
ram:0003f502  movea 0x28,r0,r8
ram:0003f506  jarl 0x000abd0e,lp
ram:0003f50a  LAB_ram_0003f50a: mov r29,r11
ram:0003f50c  zxb r11
ram:0003f50e  mov r11,r10
ram:0003f510  ld.w 0x4[sp],lp
ram:0003f514  ld.w 0x0[sp],r29
ram:0003f518  add 0x8,sp
ram:0003f51a  jmp [lp]
*/
