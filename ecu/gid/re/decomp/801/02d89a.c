// FUN_ram_0002d89a @ ram:0002d89a  (294 bytes)

void FUN_ram_0002d89a(char param_1)

{
  uint uVar1;
  char acStack_a [2];
  
  if (DAT_ram_010035b8 < 0x4f) {
    acStack_a[1] = 0;
    acStack_a[0] = param_1;
    if (((param_1 == '\b') || (param_1 == '\x7f')) && (DAT_ram_010035b8 != 0)) {
      if (DAT_ram_010001b1 != '\0') {
        shell_print(&DAT_ram_000c3590);
        shell_print(&DAT_ram_01003f20);
        DAT_ram_010001b1 = '\0';
      }
      (&DAT_ram_01003f1f)[DAT_ram_010035b8] = 0;
      DAT_ram_010035b8 = DAT_ram_010035b8 - 1;
      acStack_a[0] = '\b';
      shell_print(acStack_a);
    }
    else if (param_1 != '\b') {
      if (DAT_ram_010001b1 != '\0') {
        shell_print(&DAT_ram_000c3590);
        shell_print(&DAT_ram_01003f20);
        DAT_ram_010001b1 = '\0';
      }
      uVar1 = (uint)DAT_ram_010035b8;
      DAT_ram_010035b8 = DAT_ram_010035b8 + 1;
      (&DAT_ram_01003f20)[uVar1] = param_1;
      (&DAT_ram_01003f20)[DAT_ram_010035b8] = 0;
      shell_print(acStack_a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002d89a  add -0xc,sp
ram:0002d89c  st.w lp,0x8[sp]
ram:0002d8a0  st.w r29,0x4[sp]
ram:0002d8a4  mov r6,r29
ram:0002d8a6  sxb r29
ram:0002d8a8  movhi 0x100,r0,r17
ram:0002d8ac  ld.hu 0x35b8[r17],r17
ram:0002d8b0  addi -0x4f,r17,r0
ram:0002d8b4  bnc 0x0002d8ba
ram:0002d8b6  jr 0x0002d9b4
ram:0002d8ba  LAB_ram_0002d8ba: st.b r29,0x2[sp]
ram:0002d8be  movea 0x2,sp,r15
ram:0002d8c2  addi 0x1,r15,r16
ram:0002d8c6  st.b r0,0x0[r16]
ram:0002d8ca  mov r29,r14
ram:0002d8cc  cmp 0x8,r14
ram:0002d8ce  be 0x0002d8d8
ram:0002d8d0  mov r29,r13
ram:0002d8d2  addi -0x7f,r13,r0
ram:0002d8d6  bne 0x0002d946
ram:0002d8d8  LAB_ram_0002d8d8: movhi 0x100,r0,r12
ram:0002d8dc  ld.hu 0x35b8[r12],r12
ram:0002d8e0  cmp r0,r12
ram:0002d8e2  bnh 0x0002d946
ram:0002d8e4  movhi 0x100,r0,r11
ram:0002d8e8  ld.bu 0x1b1[r11],r11
ram:0002d8ec  cmp r0,r11
ram:0002d8ee  be 0x0002d90c
ram:0002d8f0  mov 0xc3590,r6
ram:0002d8f6  jarl 0x0002efe2,lp
ram:0002d8fa  mov 0x1003f20,r6
ram:0002d900  jarl 0x0002efe2,lp
ram:0002d904  movhi 0x100,r0,r1
ram:0002d908  st.b r0,0x1b1[r1]
ram:0002d90c  LAB_ram_0002d90c: mov 0x1003f20,r17
ram:0002d912  addi -0x1,r17,r10
ram:0002d916  movhi 0x100,r0,r16
ram:0002d91a  ld.hu 0x35b8[r16],r16
ram:0002d91e  mov r16,r15
ram:0002d920  add r10,r15
ram:0002d922  st.b r0,0x0[r15]
ram:0002d926  mov 0x10035b8,r10
ram:0002d92c  ld.hu 0x0[r10],r14
ram:0002d930  add -0x1,r14
ram:0002d932  st.h r14,0x0[r10]
ram:0002d936  mov 0x8,r13
ram:0002d938  st.b r13,0x2[sp]
ram:0002d93c  movea 0x2,sp,r6
ram:0002d940  jarl 0x0002efe2,lp
ram:0002d944  br 0x0002d9b4
ram:0002d946  LAB_ram_0002d946: mov r29,r12
ram:0002d948  cmp 0x8,r12
ram:0002d94a  be 0x0002d9b4
ram:0002d94c  movhi 0x100,r0,r11
ram:0002d950  ld.bu 0x1b1[r11],r11
ram:0002d954  cmp r0,r11
ram:0002d956  be 0x0002d974
ram:0002d958  mov 0xc3590,r6
ram:0002d95e  jarl 0x0002efe2,lp
ram:0002d962  mov 0x1003f20,r6
ram:0002d968  jarl 0x0002efe2,lp
ram:0002d96c  movhi 0x100,r0,r1
ram:0002d970  st.b r0,0x1b1[r1]
ram:0002d974  LAB_ram_0002d974: mov 0x10035b8,r12
ram:0002d97a  ld.hu 0x0[r12],r10
ram:0002d97e  mov r10,r11
ram:0002d980  zxh r11
ram:0002d982  add 0x1,r10
ram:0002d984  st.h r10,0x0[r12]
ram:0002d988  mov 0x1003f20,r16
ram:0002d98e  mov r11,r17
ram:0002d990  add r16,r17
ram:0002d992  st.b r29,0x0[r17]
ram:0002d996  movhi 0x100,r0,r14
ram:0002d99a  ld.hu 0x35b8[r14],r14
ram:0002d99e  mov 0x1003f20,r13
ram:0002d9a4  mov r14,r15
ram:0002d9a6  add r13,r15
ram:0002d9a8  st.b r0,0x0[r15]
ram:0002d9ac  movea 0x2,sp,r6
ram:0002d9b0  jarl 0x0002efe2,lp
ram:0002d9b4  LAB_ram_0002d9b4: ld.w 0x8[sp],lp
ram:0002d9b8  ld.w 0x4[sp],r29
ram:0002d9bc  add 0xc,sp
ram:0002d9be  jmp [lp]
*/
