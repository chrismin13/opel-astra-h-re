// FUN_ram_00093b44 @ ram:00093b44  (144 bytes)

void FUN_ram_00093b44(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00091972(param_1,0);
  if (iVar1 != 0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    iVar1 = FUN_ram_0009079e(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      FUN_ram_00038d40(param_1 + 0x2374);
      FUN_ram_00038ce2(param_1 + 0x2374,2000,0);
      *(int **)(param_1 + 0x236c) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00093b44  add -0xc,sp
ram:00093b46  st.w lp,0x8[sp]
ram:00093b4a  st.w r28,0x4[sp]
ram:00093b4e  st.w r29,0x0[sp]
ram:00093b52  mov r6,r29
ram:00093b54  mov r7,r28
ram:00093b56  mov r29,r6
ram:00093b58  mov 0x0,r7
ram:00093b5a  jarl 0x00091972,lp
ram:00093b5e  cmp r0,r10
ram:00093b60  be 0x00093bc4
ram:00093b62  ld.w 0x0[r28],r10
ram:00093b66  addi 0x18,r10,r10
ram:00093b6a  ld.h 0x0[r10],r16
ram:00093b6e  mov r16,r17
ram:00093b70  add r28,r17
ram:00093b72  mov r17,r6
ram:00093b74  ld.w 0x4[r10],r15
ram:00093b78  mov 0x93b80,lp
ram:00093b7e  jmp [r15]
ram:00093b80  mov r29,r6
ram:00093b82  mov r28,r7
ram:00093b84  mov 0x0,r8
ram:00093b86  jarl 0x0009079e,lp
ram:00093b8a  cmp r0,r10
ram:00093b8c  be 0x00093baa
ram:00093b8e  movea 0x2374,r29,r6
ram:00093b92  jarl 0x00038d40,lp
ram:00093b96  movea 0x2374,r29,r6
ram:00093b9a  movea 0x7d0,r0,r7
ram:00093b9e  mov 0x0,r8
ram:00093ba0  jarl 0x00038ce2,lp
ram:00093ba4  st.w r28,0x236c[r29]
ram:00093ba8  br 0x00093bc4
ram:00093baa  LAB_ram_00093baa: ld.w 0x5c[r29],r6
ram:00093bae  jarl 0x0002e9d0,lp
ram:00093bb2  mov r10,r6
ram:00093bb4  mov 0x1,r7
ram:00093bb6  jarl 0x0002ea64,lp
ram:00093bba  mov 0xda590,r6
ram:00093bc0  jarl 0x0002eac0,lp
ram:00093bc4  LAB_ram_00093bc4: ld.w 0x8[sp],lp
ram:00093bc8  ld.w 0x0[sp],r29
ram:00093bcc  ld.w 0x4[sp],r28
ram:00093bd0  add 0xc,sp
ram:00093bd2  jmp [lp]
*/
