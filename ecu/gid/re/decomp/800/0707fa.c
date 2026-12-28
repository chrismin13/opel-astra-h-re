// FUN_ram_000707fa @ ram:000707fa  (136 bytes)

void FUN_ram_000707fa(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar2 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read trip dist. failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC read trip time failed");
  }
  return;
}


/* ---- disassembly ----
ram:000707fa  add -0xc,sp
ram:000707fc  st.w lp,0x8[sp]
ram:00070800  st.w r28,0x4[sp]
ram:00070804  st.w r29,0x0[sp]
ram:00070808  mov r6,r29
ram:0007080a  ld.w 0x64[r29],r10
ram:0007080e  addi 0x60,r10,r10
ram:00070812  ld.h 0x0[r10],r16
ram:00070816  mov r16,r17
ram:00070818  add r29,r17
ram:0007081a  mov r17,r6
ram:0007081c  ld.w 0x8[r29],r7
ram:00070820  ld.w 0x4[r10],r15
ram:00070824  mov 0x7082c,lp
ram:0007082a  jmp [r15]
ram:0007082c  mov r10,r28
ram:0007082e  ld.hu 0x6[r28],r14
ram:00070832  mov r14,r6
ram:00070834  movea 0x68,r29,r7
ram:00070838  mov 0x4,r8
ram:0007083a  jarl 0x000a83b2,lp
ram:0007083e  cmp r0,r10
ram:00070840  bne 0x00070850
ram:00070842  mov r29,r6
ram:00070844  mov 0x1,r7
ram:00070846  mov 0xd30a8,r8
ram:0007084c  jarl 0x00071126,lp
ram:00070850  LAB_ram_00070850: ld.hu 0x4[r28],r13
ram:00070854  mov r13,r6
ram:00070856  movea 0x70,r29,r7
ram:0007085a  mov 0x4,r8
ram:0007085c  jarl 0x000a83b2,lp
ram:00070860  cmp r0,r10
ram:00070862  bne 0x00070872
ram:00070864  mov r29,r6
ram:00070866  mov 0x1,r7
ram:00070868  mov 0xd308c,r8
ram:0007086e  jarl 0x00071126,lp
ram:00070872  LAB_ram_00070872: ld.w 0x8[sp],lp
ram:00070876  ld.w 0x0[sp],r29
ram:0007087a  ld.w 0x4[sp],r28
ram:0007087e  add 0xc,sp
ram:00070880  jmp [lp]
*/
