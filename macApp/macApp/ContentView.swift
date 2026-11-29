//
//  ContentView.swift
//  macApp
//
//  Created by 汤叶斌 on 2026/11/28.
//

import SwiftUI

struct ContentView: View {
    var body: some View {
        KuiklyRenderViewPage(pageName: "router", data: [:]).ignoresSafeArea()
    }
}

#Preview {
    ContentView()
}
