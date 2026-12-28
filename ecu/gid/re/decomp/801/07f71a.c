// FUN_ram_0007f71a @ ram:0007f71a  (292 bytes)

void FUN_ram_0007f71a(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[3] <= DAT_ram_01045708) && (iVar1 = FUN_ram_0007fae2(param_1), iVar1 != 0)) {
    if (param_1[4] == 1) {
      iVar1 = FUN_ram_0007bda8(param_1 + 5);
      if (iVar1 != 0) {
        *param_1 = *param_1 + 1;
        FUN_ram_0007faca(param_1,param_1);
        FUN_ram_0002ea78(0xf,8);
        log_printf("Timer mode 1: %d",*param_1);
      }
      if ((char)param_1[7] != '\0') {
        param_1[1] = param_1[1] + 1;
        FUN_ram_0002ea78(0xf,8);
        log_printf("Timer mode 2: %d",param_1[1]);
        FUN_ram_0007faca(param_1,param_1 + 1);
      }
      if (((char)param_1[10] == '\0') || (param_1[9] != 1)) {
        param_1[2] = param_1[2] + 1;
      }
      else {
        iVar1 = FUN_ram_000a82ec();
        param_1[2] = param_1[2] + (iVar1 - param_1[8]);
      }
      FUN_ram_0002ea78(0xf,8);
      log_printf("Timer mode 3: %d",param_1[2]);
      *(undefined1 *)(param_1 + 10) = 0;
      FUN_ram_0007faca(param_1,param_1 + 2);
    }
    FUN_ram_0007f9ec(param_1);
    param_1[3] = param_1[3] + 1000;
  }
  return;
}


/* ---- disassembly ----
ram:0007f71a  add -0x8,sp
ram:0007f71c  st.w lp,0x4[sp]
ram:0007f720  st.w r29,0x0[sp]
ram:0007f724  mov r6,r29
ram:0007f726  movhi 0x104,r0,r10
ram:0007f72a  ld.w 0x5708[r10],r10
ram:0007f72e  ld.w 0xc[r29],r17
ram:0007f732  cmp r17,r10
ram:0007f734  bnc 0x0007f73a
ram:0007f736  jr 0x0007f832
ram:0007f73a  LAB_ram_0007f73a: mov r29,r6
ram:0007f73c  jarl 0x0007fae2,lp
ram:0007f740  cmp r0,r10
ram:0007f742  be 0x0007f832
ram:0007f744  ld.w 0x10[r29],r16
ram:0007f748  cmp 0x1,r16
ram:0007f74a  bne 0x0007f820
ram:0007f74c  movea 0x14,r29,r6
ram:0007f750  jarl 0x0007bda8,lp
ram:0007f754  cmp r0,r10
ram:0007f756  bnh 0x0007f780
ram:0007f758  ld.w 0x0[r29],r15
ram:0007f75c  add 0x1,r15
ram:0007f75e  st.w r15,0x0[r29]
ram:0007f762  mov r29,r6
ram:0007f764  mov r29,r7
ram:0007f766  jarl 0x0007faca,lp
ram:0007f76a  mov 0xf,r6
ram:0007f76c  mov 0x8,r7
ram:0007f76e  jarl 0x0002ea78,lp
ram:0007f772  ld.w 0x0[r29],r7
ram:0007f776  mov 0xd6d08,r6
ram:0007f77c  jarl 0x0002eac0,lp
ram:0007f780  LAB_ram_0007f780: ld.bu 0x1c[r29],r14
ram:0007f784  cmp r0,r14
ram:0007f786  be 0x0007f7bc
ram:0007f788  addi 0x4,r29,r13
ram:0007f78c  ld.w 0x0[r13],r12
ram:0007f790  add 0x1,r12
ram:0007f792  st.w r12,0x0[r13]
ram:0007f796  mov 0xf,r6
ram:0007f798  mov 0x8,r7
ram:0007f79a  jarl 0x0002ea78,lp
ram:0007f79e  addi 0x4,r29,r11
ram:0007f7a2  ld.w 0x0[r11],r7
ram:0007f7a6  mov 0xd6d1c,r6
ram:0007f7ac  jarl 0x0002eac0,lp
ram:0007f7b0  mov r29,r6
ram:0007f7b2  addi 0x4,r29,r10
ram:0007f7b6  mov r10,r7
ram:0007f7b8  jarl 0x0007faca,lp
ram:0007f7bc  LAB_ram_0007f7bc: ld.bu 0x28[r29],r17
ram:0007f7c0  cmp r0,r17
ram:0007f7c2  be 0x0007f7e8
ram:0007f7c4  ld.w 0x24[r29],r16
ram:0007f7c8  cmp 0x1,r16
ram:0007f7ca  bne 0x0007f7e8
ram:0007f7cc  jarl 0x000a82ec,lp
ram:0007f7d0  ld.w 0x20[r29],r14
ram:0007f7d4  mov r10,r15
ram:0007f7d6  sub r14,r15
ram:0007f7d8  addi 0x8,r29,r13
ram:0007f7dc  ld.w 0x0[r13],r12
ram:0007f7e0  add r15,r12
ram:0007f7e2  st.w r12,0x0[r13]
ram:0007f7e6  br 0x0007f7f6
ram:0007f7e8  LAB_ram_0007f7e8: addi 0x8,r29,r11
ram:0007f7ec  ld.w 0x0[r11],r10
ram:0007f7f0  add 0x1,r10
ram:0007f7f2  st.w r10,0x0[r11]
ram:0007f7f6  LAB_ram_0007f7f6: mov 0xf,r6
ram:0007f7f8  mov 0x8,r7
ram:0007f7fa  jarl 0x0002ea78,lp
ram:0007f7fe  addi 0x8,r29,r17
ram:0007f802  ld.w 0x0[r17],r7
ram:0007f806  mov 0xd6d30,r6
ram:0007f80c  jarl 0x0002eac0,lp
ram:0007f810  st.b r0,0x28[r29]
ram:0007f814  mov r29,r6
ram:0007f816  addi 0x8,r29,r16
ram:0007f81a  mov r16,r7
ram:0007f81c  jarl 0x0007faca,lp
ram:0007f820  LAB_ram_0007f820: mov r29,r6
ram:0007f822  jarl 0x0007f9ec,lp
ram:0007f826  ld.w 0xc[r29],r15
ram:0007f82a  addi 0x3e8,r15,r15
ram:0007f82e  st.w r15,0xc[r29]
ram:0007f832  LAB_ram_0007f832: ld.w 0x4[sp],lp
ram:0007f836  ld.w 0x0[sp],r29
ram:0007f83a  add 0x8,sp
ram:0007f83c  jmp [lp]
*/
