// FUN_ram_000856ea @ ram:000856ea  (242 bytes)

void FUN_ram_000856ea(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  byte bStack_12;
  byte bStack_11;
  
  if (param_4 == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0xd6);
  }
  else if (param_4 < 0x2f) {
    iVar1 = FUN_ram_00087bbc(param_4,&bStack_12);
    if (iVar1 == 0) {
      FUN_ram_0002ebe2("assert failed line %d ",0xdc);
    }
    else {
      uVar2 = (uint)bStack_12;
      if (param_3 == 5) {
        if (*(int *)(param_1 + 4) == 1) {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_11;
        }
        else {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_11;
        }
      }
      else if (param_3 == 6) {
        if (*(char *)(param_1 + 8) == '\0') {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_11;
        }
        else {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_11;
        }
      }
    }
  }
  else {
    FUN_ram_0002ebe2("assert failed line %d ",0xd7);
  }
  return;
}


/* ---- disassembly ----
ram:000856ea  addi -0x14,sp,sp
ram:000856ee  st.w lp,0x10[sp]
ram:000856f2  st.w r27,0xc[sp]
ram:000856f6  st.w r28,0x8[sp]
ram:000856fa  st.w r29,0x4[sp]
ram:000856fe  mov r6,r28
ram:00085700  mov r7,r29
ram:00085702  mov r8,r27
ram:00085704  zxb r9
ram:00085706  mov r9,r17
ram:00085708  cmp 0x1,r17
ram:0008570a  bnc 0x0008571c
ram:0008570c  mov 0xd80c0,r6
ram:00085712  movea 0xd6,r0,r7
ram:00085716  jarl 0x0002ebe2,lp
ram:0008571a  br 0x000857c6
ram:0008571c  LAB_ram_0008571c: mov r9,r16
ram:0008571e  addi -0x2f,r16,r0
ram:00085722  bnc 0x00085734
ram:00085724  mov 0xd80c0,r6
ram:0008572a  movea 0xd7,r0,r7
ram:0008572e  jarl 0x0002ebe2,lp
ram:00085732  br 0x000857c6
ram:00085734  LAB_ram_00085734: mov r9,r15
ram:00085736  mov r15,r6
ram:00085738  movea 0x2,sp,r7
ram:0008573c  jarl 0x00087bbc,lp
ram:00085740  mov r10,r14
ram:00085742  cmp r0,r14
ram:00085744  bne 0x00085756
ram:00085746  mov 0xd80c0,r6
ram:0008574c  movea 0xdc,r0,r7
ram:00085750  jarl 0x0002ebe2,lp
ram:00085754  br 0x000857c6
ram:00085756  LAB_ram_00085756: ld.bu 0x2[sp],r17
ram:0008575a  ld.bu 0x3[sp],r10
ram:0008575e  mov r27,r11
ram:00085760  cmp 0x5,r11
ram:00085762  be 0x0008576a
ram:00085764  cmp 0x6,r11
ram:00085766  be 0x0008579a
ram:00085768  br 0x000857c6
ram:0008576a  LAB_ram_0008576a: ld.w 0x4[r28],r13
ram:0008576e  cmp 0x1,r13
ram:00085770  bne 0x00085786
ram:00085772  mov r10,r12
ram:00085774  not r12,r11
ram:00085776  mov r17,r10
ram:00085778  add r29,r10
ram:0008577a  ld.bu 0x0[r10],r17
ram:0008577e  and r11,r17
ram:00085780  st.b r17,0x0[r10]
ram:00085784  br 0x000857c6
ram:00085786  LAB_ram_00085786: mov r10,r16
ram:00085788  mov r16,r15
ram:0008578a  mov r17,r14
ram:0008578c  add r29,r14
ram:0008578e  ld.bu 0x0[r14],r13
ram:00085792  or r15,r13
ram:00085794  st.b r13,0x0[r14]
ram:00085798  br 0x000857c6
ram:0008579a  LAB_ram_0008579a: ld.bu 0x8[r28],r12
ram:0008579e  cmp r0,r12
ram:000857a0  bne 0x000857b4
ram:000857a2  mov r10,r11
ram:000857a4  not r11,r10
ram:000857a6  add r29,r17
ram:000857a8  ld.bu 0x0[r17],r16
ram:000857ac  and r10,r16
ram:000857ae  st.b r16,0x0[r17]
ram:000857b2  br 0x000857c6
ram:000857b4  LAB_ram_000857b4: mov r10,r15
ram:000857b6  mov r15,r14
ram:000857b8  mov r17,r13
ram:000857ba  add r29,r13
ram:000857bc  ld.bu 0x0[r13],r12
ram:000857c0  or r14,r12
ram:000857c2  st.b r12,0x0[r13]
ram:000857c6  LAB_ram_000857c6: ld.w 0x10[sp],lp
ram:000857ca  ld.w 0x4[sp],r29
ram:000857ce  ld.w 0x8[sp],r28
ram:000857d2  ld.w 0xc[sp],r27
ram:000857d6  addi 0x14,sp,sp
ram:000857da  jmp [lp]
*/
