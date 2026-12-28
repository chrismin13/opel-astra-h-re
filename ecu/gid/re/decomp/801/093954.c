// FUN_ram_00093954 @ ram:00093954  (130 bytes)

void FUN_ram_00093954(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039a4c();
  if (iVar1 != 0) {
    if ((param_2 == '\0') || (iVar1 = FUN_ram_00039be8(), iVar1 == 0)) {
      FUN_ram_00094ed6(param_1 + 0x74,param_2);
      FUN_ram_00039b9a(param_2);
      FUN_ram_000903e6(param_1,0xbe);
    }
    else {
      FUN_ram_00094ed6(param_1 + 0x74,1);
      FUN_ram_00039b9a(1);
      fu_request_display(param_1,0xbe,0,0);
    }
    FUN_ram_00093b44(param_1,param_1 + 0x74);
  }
  return;
}


/* ---- disassembly ----
ram:00093954  add -0xc,sp
ram:00093956  st.w lp,0x8[sp]
ram:0009395a  st.w r28,0x4[sp]
ram:0009395e  st.w r29,0x0[sp]
ram:00093962  mov r6,r29
ram:00093964  mov r7,r28
ram:00093966  zxb r28
ram:00093968  jarl 0x00039a4c,lp
ram:0009396c  cmp r0,r10
ram:0009396e  be 0x000939c6
ram:00093970  mov r28,r17
ram:00093972  cmp r0,r17
ram:00093974  be 0x0009399e
ram:00093976  jarl 0x00039be8,lp
ram:0009397a  cmp r0,r10
ram:0009397c  be 0x0009399e
ram:0009397e  movea 0x74,r29,r6
ram:00093982  mov 0x1,r7
ram:00093984  jarl 0x00094ed6,lp
ram:00093988  mov 0x1,r6
ram:0009398a  jarl 0x00039b9a,lp
ram:0009398e  mov r29,r6
ram:00093990  movea 0xbe,r0,r7
ram:00093994  mov 0x0,r8
ram:00093996  mov 0x0,r9
ram:00093998  jarl 0x00090210,lp
ram:0009399c  br 0x000939bc
ram:0009399e  LAB_ram_0009399e: movea 0x74,r29,r6
ram:000939a2  mov r28,r16
ram:000939a4  mov r16,r7
ram:000939a6  jarl 0x00094ed6,lp
ram:000939aa  mov r28,r15
ram:000939ac  mov r15,r6
ram:000939ae  jarl 0x00039b9a,lp
ram:000939b2  mov r29,r6
ram:000939b4  movea 0xbe,r0,r7
ram:000939b8  jarl 0x000903e6,lp
ram:000939bc  LAB_ram_000939bc: mov r29,r6
ram:000939be  movea 0x74,r29,r7
ram:000939c2  jarl 0x00093b44,lp
ram:000939c6  LAB_ram_000939c6: ld.w 0x8[sp],lp
ram:000939ca  ld.w 0x0[sp],r29
ram:000939ce  ld.w 0x4[sp],r28
ram:000939d2  add 0xc,sp
ram:000939d4  jmp [lp]
*/
