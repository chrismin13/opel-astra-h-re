// FUN_ram_00076714 @ ram:00076714  (280 bytes)

void FUN_ram_00076714(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::Store()+++\n");
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  uVar2 = FUN_ram_00075de4(param_1,1,uVar2);
  uVar3 = FUN_ram_0007c220(param_1 + 0xb0);
  if (param_2 == '\0') {
    uVar1 = 3;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xcc);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xd0);
      uVar1 = uVar1 - 1 & 0xff;
    } while (uVar1 != 0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
  }
  else {
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = uVar2;
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = uVar3;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::Store()---\n");
  return;
}


/* ---- disassembly ----
ram:00076714  add -0x10,sp
ram:00076716  st.w lp,0xc[sp]
ram:0007671a  st.w r27,0x8[sp]
ram:0007671e  st.w r28,0x4[sp]
ram:00076722  st.w r29,0x0[sp]
ram:00076726  mov r6,r29
ram:00076728  mov r7,r27
ram:0007672a  zxb r27
ram:0007672c  mov 0xf,r6
ram:0007672e  movea 0x20,r0,r7
ram:00076732  jarl 0x0002ea78,lp
ram:00076736  mov 0xd4fd0,r6
ram:0007673c  jarl 0x0002eac0,lp
ram:00076740  mov 0x0,r28
ram:00076742  ld.bu 0xa4[r29],r17
ram:00076746  cmp r0,r17
ram:00076748  be 0x0007674e
ram:0007674a  mov 0x2,r10
ram:0007674c  br 0x00076750
ram:0007674e  LAB_ram_0007674e: mov 0x0,r10
ram:00076750  LAB_ram_00076750: mov r29,r6
ram:00076752  mov r10,r8
ram:00076754  mov 0x1,r7
ram:00076756  jarl 0x00075de4,lp
ram:0007675a  mov r10,r28
ram:0007675c  movea 0xb0,r29,r6
ram:00076760  jarl 0x0007c220,lp
ram:00076764  mov r10,r8
ram:00076766  mov r27,r16
ram:00076768  cmp r0,r16
ram:0007676a  be 0x0007679e
ram:0007676c  mov 0x0,r9
ram:0007676e  LAB_ram_0007676e: mov r9,r14
ram:00076770  shl 0x3,r14
ram:00076772  mov r14,r15
ram:00076774  movea 0xd4,r29,r12
ram:00076778  mov r15,r13
ram:0007677a  add r12,r13
ram:0007677c  st.w r28,0x0[r13]
ram:00076780  mov r9,r10
ram:00076782  shl 0x3,r10
ram:00076784  mov r10,r11
ram:00076786  movea 0xd4,r29,r16
ram:0007678a  mov r11,r17
ram:0007678c  add r16,r17
ram:0007678e  st.w r8,0x4[r17]
ram:00076792  add 0x1,r9
ram:00076794  zxb r9
ram:00076796  mov r9,r15
ram:00076798  cmp 0x4,r15
ram:0007679a  bc 0x0007676e
ram:0007679c  br 0x00076802
ram:0007679e  LAB_ram_0007679e: mov 0x3,r9
ram:000767a0  LAB_ram_000767a0: mov r9,r13
ram:000767a2  shl 0x3,r13
ram:000767a4  mov r13,r14
ram:000767a6  movea 0xd4,r29,r11
ram:000767aa  mov r14,r12
ram:000767ac  add r11,r12
ram:000767ae  movea 0xd4,r29,r17
ram:000767b2  addi -0x8,r17,r10
ram:000767b6  mov r9,r15
ram:000767b8  shl 0x3,r15
ram:000767ba  mov r15,r16
ram:000767bc  mov r16,r14
ram:000767be  add r10,r14
ram:000767c0  ld.w 0x0[r14],r13
ram:000767c4  st.w r13,0x0[r12]
ram:000767c8  mov r9,r11
ram:000767ca  shl 0x3,r11
ram:000767cc  mov r11,r12
ram:000767ce  movea 0xd4,r29,r17
ram:000767d2  mov r12,r10
ram:000767d4  add r17,r10
ram:000767d6  movea 0xd4,r29,r15
ram:000767da  addi -0x8,r15,r16
ram:000767de  mov r9,r13
ram:000767e0  shl 0x3,r13
ram:000767e2  mov r13,r14
ram:000767e4  mov r14,r12
ram:000767e6  add r16,r12
ram:000767e8  ld.w 0x4[r12],r11
ram:000767ec  st.w r11,0x4[r10]
ram:000767f0  add -0x1,r9
ram:000767f2  zxb r9
ram:000767f4  mov r9,r10
ram:000767f6  cmp r0,r10
ram:000767f8  bh 0x000767a0
ram:000767fa  st.w r28,0xd4[r29]
ram:000767fe  st.w r8,0xd8[r29]
ram:00076802  LAB_ram_00076802: mov 0xf,r6
ram:00076804  movea 0x20,r0,r7
ram:00076808  jarl 0x0002ea78,lp
ram:0007680c  mov 0xd4fe0,r6
ram:00076812  jarl 0x0002eac0,lp
ram:00076816  ld.w 0xc[sp],lp
ram:0007681a  ld.w 0x0[sp],r29
ram:0007681e  ld.w 0x4[sp],r28
ram:00076822  ld.w 0x8[sp],r27
ram:00076826  addi 0x10,sp,sp
ram:0007682a  jmp [lp]
*/
