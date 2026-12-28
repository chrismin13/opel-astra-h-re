// FUN_ram_00070e28 @ ram:00070e28  (162 bytes)

int FUN_ram_00070e28(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [40];
  
  iVar1 = FUN_ram_0007b898(param_1 + 0x48);
  if (iVar1 == 2) {
    if (DAT_ram_01002394 == '\0') {
      FUN_ram_00071126(param_1,1,"Error receiving SysPowerMode");
      DAT_ram_01002394 = '\x01';
    }
    iVar1 = 2;
  }
  else {
    if (DAT_ram_01002398 != iVar1) {
      FUN_ram_000bcaae(auStack_34,"Power mode change: %d -> %d",DAT_ram_01002398,iVar1);
      FUN_ram_00071126(param_1,2,auStack_34);
      DAT_ram_01002398 = iVar1;
    }
    DAT_ram_01002394 = '\0';
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00070e28  addi -0x34,sp,sp
ram:00070e2c  st.w lp,0x30[sp]
ram:00070e30  st.w r28,0x2c[sp]
ram:00070e34  st.w r29,0x28[sp]
ram:00070e38  mov r6,r28
ram:00070e3a  movea 0x48,r28,r6
ram:00070e3e  jarl 0x0007b898,lp
ram:00070e42  mov r10,r11
ram:00070e44  mov r11,r29
ram:00070e46  cmp 0x2,r29
ram:00070e48  be 0x00070e90
ram:00070e4a  movhi 0x100,r0,r19
ram:00070e4e  ld.w 0x2398[r19],r19
ram:00070e52  cmp r29,r19
ram:00070e54  be 0x00070e82
ram:00070e56  movhi 0x100,r0,r8
ram:00070e5a  ld.w 0x2398[r8],r8
ram:00070e5e  mov r29,r9
ram:00070e60  movea 0x0,sp,r6
ram:00070e64  mov 0xd3228,r7
ram:00070e6a  jarl 0x000bcaae,lp
ram:00070e6e  mov r28,r6
ram:00070e70  mov 0x2,r7
ram:00070e72  movea 0x0,sp,r8
ram:00070e76  jarl 0x00071126,lp
ram:00070e7a  movhi 0x100,r0,r1
ram:00070e7e  st.w r29,0x2398[r1]
ram:00070e82  LAB_ram_00070e82: mov 0x0,r19
ram:00070e84  movhi 0x100,r0,r1
ram:00070e88  st.b r19,0x2394[r1]
ram:00070e8c  mov r29,r11
ram:00070e8e  br 0x00070eb6
ram:00070e90  LAB_ram_00070e90: movhi 0x100,r0,r17
ram:00070e94  ld.bu 0x2394[r17],r17
ram:00070e98  cmp r0,r17
ram:00070e9a  bne 0x00070eb4
ram:00070e9c  mov r28,r6
ram:00070e9e  mov 0x1,r7
ram:00070ea0  mov 0xd3244,r8
ram:00070ea6  jarl 0x00071126,lp
ram:00070eaa  mov 0x1,r19
ram:00070eac  movhi 0x100,r0,r1
ram:00070eb0  st.b r19,0x2394[r1]
ram:00070eb4  LAB_ram_00070eb4: mov 0x2,r11
ram:00070eb6  LAB_ram_00070eb6: mov r11,r10
ram:00070eb8  ld.w 0x30[sp],lp
ram:00070ebc  ld.w 0x28[sp],r29
ram:00070ec0  ld.w 0x2c[sp],r28
ram:00070ec4  addi 0x34,sp,sp
ram:00070ec8  jmp [lp]
*/
