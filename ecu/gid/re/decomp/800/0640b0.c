// FUN_ram_000640b0 @ ram:000640b0  (48 bytes)

void FUN_ram_000640b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  return;
}


/* ---- disassembly ----
ram:000640b0  st.b r0,0x68[r6]
ram:000640b4  mov 0x1,r17
ram:000640b6  st.b r17,0x69[r6]
ram:000640ba  st.b r0,0x6a[r6]
ram:000640be  st.b r0,0x71[r6]
ram:000640c2  st.w r0,0x6c[r6]
ram:000640c6  st.b r0,0x70[r6]
ram:000640ca  st.b r0,0xd[r6]
ram:000640ce  st.b r0,0x73[r6]
ram:000640d2  st.b r0,0x74[r6]
ram:000640d6  st.w r0,0xc8[r6]
ram:000640da  st.b r0,0xcc[r6]
ram:000640de  jmp [lp]
*/
