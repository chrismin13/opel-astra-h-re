// FUN_ram_0009317e @ ram:0009317e  (144 bytes)

void FUN_ram_0009317e(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00090fac(param_1,0);
  if (iVar1 != 0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    iVar1 = FUN_ram_0008fdd8(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      FUN_ram_00038fe2(param_1 + 0x2374);
      FUN_ram_00038f84(param_1 + 0x2374,2000,0);
      *(int **)(param_1 + 0x236c) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009317e  add -0xc,sp
ram:00093180  st.w lp,0x8[sp]
ram:00093184  st.w r28,0x4[sp]
ram:00093188  st.w r29,0x0[sp]
ram:0009318c  mov r6,r29
ram:0009318e  mov r7,r28
ram:00093190  mov r29,r6
ram:00093192  mov 0x0,r7
ram:00093194  jarl 0x00090fac,lp
ram:00093198  cmp r0,r10
ram:0009319a  be 0x000931fe
ram:0009319c  ld.w 0x0[r28],r10
ram:000931a0  addi 0x18,r10,r10
ram:000931a4  ld.h 0x0[r10],r16
ram:000931a8  mov r16,r17
ram:000931aa  add r28,r17
ram:000931ac  mov r17,r6
ram:000931ae  ld.w 0x4[r10],r15
ram:000931b2  mov 0x931ba,lp
ram:000931b8  jmp [r15]
ram:000931ba  mov r29,r6
ram:000931bc  mov r28,r7
ram:000931be  mov 0x0,r8
ram:000931c0  jarl 0x0008fdd8,lp
ram:000931c4  cmp r0,r10
ram:000931c6  be 0x000931e4
ram:000931c8  movea 0x2374,r29,r6
ram:000931cc  jarl 0x00038fe2,lp
ram:000931d0  movea 0x2374,r29,r6
ram:000931d4  movea 0x7d0,r0,r7
ram:000931d8  mov 0x0,r8
ram:000931da  jarl 0x00038f84,lp
ram:000931de  st.w r28,0x236c[r29]
ram:000931e2  br 0x000931fe
ram:000931e4  LAB_ram_000931e4: ld.w 0x5c[r29],r6
ram:000931e8  jarl 0x0002ec72,lp
ram:000931ec  mov r10,r6
ram:000931ee  mov 0x1,r7
ram:000931f0  jarl 0x0002ed06,lp
ram:000931f4  mov 0xd9318,r6
ram:000931fa  jarl 0x0002ed62,lp
ram:000931fe  LAB_ram_000931fe: ld.w 0x8[sp],lp
ram:00093202  ld.w 0x0[sp],r29
ram:00093206  ld.w 0x4[sp],r28
ram:0009320a  add 0xc,sp
ram:0009320c  jmp [lp]
*/
